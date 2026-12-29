# Tower of Hanoi – DAA Implementation Using C

## About the Project
This project implements the classic Tower of Hanoi puzzle using the C programming language. It demonstrates recursion and problem-solving techniques studied in Design and Analysis of Algorithms (DAA).

The program takes the number of disks as input and displays the step-by-step movements required to transfer all disks from the source rod to the destination rod using an auxiliary rod.

## Features
- User-defined number of disks.
- Step-by-step disk movement display.
- Uses three rods: A, B and C.
- Calculates the minimum number of moves.
- Input validation.

## Technologies Used
- C Programming Language
- GCC Compiler
- Visual Studio Code

## Algorithm
1. Move n-1 disks from the source rod to the auxiliary rod.
2. Move the largest disk to the destination rod.
3. Move n-1 disks from the auxiliary rod to the destination rod.

## Complexity Analysis
- Time Complexity: O(2^n)
- Space Complexity: O(n)

## How to Compile and Run

Compile:
```bash
gcc main.c -o main
```

Run on Windows PowerShell:
```powershell
.\main.exe
```

## DAA Concepts
- Recursion
- Base Case
- Recursive Function Calls
- Algorithm Complexity