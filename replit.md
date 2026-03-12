# Lab: Lists and Stacks in C

## Project Overview

This is a university lab exercise (in Spanish) focused on implementing data structures — specifically a List (ArrayList) and a Stack — in C.

## Project Structure

- `arraylist.h` — Header defining the List ADT interface
- `arraylist.c` — Implementation of the List ADT (array-based)
- `stack.h` — Stack ADT implemented on top of the List
- `exercises.c` — **Student work file** — contains exercise function stubs to be implemented
- `test.c` — Test suite that evaluates the exercise implementations
- `test.sh` — Shell script that compiles and runs the tests, with optional GitHub push

## Build & Run

Compile and run tests manually:
```bash
gcc -g test.c -Wall -o a.out && ./a.out
```

Or use the provided test script (which also tracks changes and optionally pushes to GitHub):
```bash
bash test.sh
```

## Workflow

- **Run Tests** — Runs `bash test.sh` in console mode

## Important Notes

- Only `exercises.c` should be modified by the student
- `test.c` and `log` must not be changed
- No frontend, no web server — pure C command-line project
- The README explicitly states AI should not solve the exercises
