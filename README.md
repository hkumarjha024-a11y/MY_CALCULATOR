# 🧮 CLI Calculator in C

A simple Command-Line Interface (CLI) calculator written in *C* as part of my *CS50: Introduction to Computer Science (Week 1)* learning.

## ⚙️ How It Works
1. *User Input:* Prompts the user to enter two decimal (float) numbers (x and y).
2. *Operation Selection:* Asks the user to choose an operation by pressing:
   - 1 for *Addition* (x + y)
   - 2 for *Subtraction* (x - y)
   - 3 for *Multiplication* (x * y)
   - 4 for *Division* (x / y)
3. *Input Validation:* Uses a do-while loop (n < 1 || n > 4) to keep asking until a valid option between 1 and 4 is entered.
4. *Output:* Calculates and prints the final result using if / else if conditional statements.

## 🚀 How to Compile and Run
Make sure you have the *CS50 Library* (<cs50.h>) installed (or run it inside CS50 Codespace):

bash
# Compile the program
clang calculator.c -o calculator -lcs50

# Run the program
./calculator


## 💻 Example Usage
text
What is your first number? 10
What is your second number? 5
Press 1 for add, 2 for subtract, 3 for multiply and 4 for division. 1
Add: 15.000000
