Menu Driven Calculator
A beginner-friendly menu-driven calculator written in C.
Features
Addition
Subtraction
Multiplication
Division
Modulus for integer values
Repeats the menu until the user chooses Exit
Handles invalid menu choices and division/modulus by zero
Requirements
GCC or another standard C compiler
Compile
```bash
gcc menu_calculator.c -o calculator
```
Run
On Linux/macOS:
```bash
./calculator
```
On Windows:
```bash
calculator.exe
```
Sample Run
```text
========== MENU DRIVEN CALCULATOR ==========
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus (integers only)
6. Exit
============================================
Enter your choice: 1
Enter two numbers: 12 8
Result: 12.00 + 8.00 = 20.00

Enter your choice: 4
Enter two numbers: 10 0
Error: Division by zero is not allowed.

Enter your choice: 6
Thank you for using the calculator!
```
Project Information
Project title: Menu Driven Calculator
Language: C
Type: Console-based application
Team Details
Jeevan Sree K J - 7376261CS226
Jeevish K - 7376261CS228
Jeevesh Muralikrishnan - 7376261CS227
