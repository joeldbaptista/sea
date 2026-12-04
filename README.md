# sea - a C compiler

## Introduction

I have been playing with programming languages for some time
(e.g. [eel](https://github.com/joeldbaptista/eel) and
[smolc](https://github.com/joeldbaptista/smolc)), but I have never fully
developed an end-to-end C compiler. Even at Uni we would not go that far. Or
at least we would leverage useful tools, such as `yacc` and `flex`. I
understand the reason: it's the compromise between a tight time frame and
pedagogy. So I always felt I was not a complete programmer.

In this project, I will finally implement a simple C compiler from ground
zero. To help me, I will be reading Nora Sandler's
["Writing a C Compiler: Build a Real Programming Language from Scratch"](https://www.amazon.co.uk/Writing-Compiler-Programming-Language-Scratch/dp/1718500424/ref=sr_1_1?crid=3FYUASNJ5D5NG&dib=eyJ2IjoiMSJ9.mdLMLa_-dTAbeuoRBeVYVw.SP6ah3NGE0G-T7cI_qOJr8bJkRXak-jHQaJi8AcySn8&dib_tag=se&keywords=Nora+writing+a+c+compiler&qid=1795862611&sprefix=nora+writing+a+c+compiler%2Caps%2C106&sr=8-1).
I won't be following it exactly. I will be using C - of course.

Let's address the elephant in the room: AI. "Why don't you use AI, and call it
a day?" - I won't. Not because I am an anti-AI zealot, but because I believe
that keeping the skills sharp will be even more important in the AI era. This
is the analogy I have in mind: in the same way we have to keep our body in
shape, we need to keep our mind in shape too. We have heavy machinery, cars,
etc, but we still need to push ourselves physically. If not, the negative
consequences are well known and documented. "So why not solve programming
puzzles?" - programming puzzles are nice, but they are a fake representation
of what programming really is. The only way, I believe, is to create a project
large enough to allow us to explore alternatives, trade-offs, etc. This has
been mostly the reason I finally started to put some time into these small
side projects. More than ever, these are important, and time must be allocated
for them.

## Project constraints

The project's objective is to develop a C99 compiler with minimal (ideally no)
dependencies for the x86_64 architecture.

## Artifact definition

The `sea` C compiler is should compile C99 valid code, and produce assembly code
for x86_64 architecture, in AT&T notation. The outcome must be able to be assembled by
`as`, and produce a valid executable. 

The calling convention is **System V AMD64 ABI**; that is, the ABI adopted by Linux.
