/* See LICENSE.md file for copyright and license details.
 *
 * scc.h - shared declarations of the sea C compiler.
 *
 * The compiler is a pipeline of stages.  Each stage reads one data
 * structure and produces the next one:
 *
 *	source text + lex.c --> tokens
 *      tokens + parse.c --> tree
 *      tree + gen.c --> assembly
 *
 * This header defines the data structures that flow between the stages.
 */
#include <stdio.h>

typedef struct file File;
struct file {
	char *name;
	char *text;
};

/* kinds of tokens */
enum {
	TK_IDENT,	/* identifier */
	TK_KEYWORD,	/* reserved word */
	TK_PUNCT,	/* punctuator */
	TK_NUM,		/* integer constant */
	TK_EOF		/* end of input */
};

typedef struct token Token;
struct token {
	int kind;
	Token *next;
	File *file;
	char *loc;
	int len;
	long val; /* the value of TK_NUM */
};

/* kinds of tree nodes */
enum {
	ND_NUM,		/* integer constant */
	ND_RETURN,	/* return statement */
	ND_LAST		/* number of kinds; must be the last item */
}

/* abstract syntax tree node */
typedef struct node Node;
struct node {
	int kind;
	Token *tok;	/* representative token, for error messages */
	Node *lhs;	/* operand, or the value of a return */
	long val;	/* value of a ND_NUM */
};

/* a function definition */
typedef struct function Function;
struct function {
	char *name;
	Node *body;
};

/* util.c */
void die(char *fmt, ...);
void errorat(File *f, char *loc, char *fmt, ...);
void errortok(Token *t, char *fmt, ...);
void *ecalloc(size_t n, size_t size);
char *estrndup(char *s, size_t n);
File *readfile(char *path);

/* lex.c */
Token *tokenize(File *f);
int equal(Token *t, char *s);

/* parse.c */
Function *parse(Token *t);

/* gen.c */
void codegen(Function *fn, FILE *out);
