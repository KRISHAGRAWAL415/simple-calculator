# 🧮 Basic Calculator in C

A simple calculator program written in **C language** that performs basic mathematical operations using user input and a `switch` statement.

## 📌 Features

This calculator supports the following operations:

| Operator | Operation | Description |
|:---:|---|---|
| `+` | Addition | Adds two numbers |
| `-` | Subtraction | Subtracts the second number from the first |
| `*` | Multiplication | Multiplies two numbers |
| `/` | Division | Divides the first number by the second |
| `%` | Percentage | Calculates the percentage using `(a × 100) / b` |

## 💻 Technologies Used

- **Programming Language:** C
- **Header File:** `stdio.h`
- **Concepts Used:**
  - Variables
  - User Input (`scanf`)
  - Output (`printf`)
  - Switch-Case
  - Conditional Statements
  - Arithmetic Operators

## ⚙️ How It Works

1. The program asks the user to enter an operator.
2. The user enters the first number.
3. The user enters the second number.
4. The `switch` statement checks the selected operator.
5. The calculator performs the required calculation.
6. Finally, the result is displayed on the screen.

## ▶️ How to Run

**Step 1: Clone the repository**

```bash
git clone YOUR_REPOSITORY_LINK
```

**Step 2: Open the project folder**

```bash
cd YOUR_PROJECT_FOLDER
```

**Step 3: Compile the C program**

```bash
gcc simple_calculater.c -o calculator
```

**Step 4: Run the program**

For Windows:

```bash
calculator.exe
```

For Linux/macOS:

```bash
./calculator
```

## 🖥️ Sample Output

```text
enter your operation(+,-,*,/,%) :+
enter your first number :
10
enter your second number :
20

10.00 + 20.00 = 30.00
```

## 📚 What I Learned

Through this project, I practised:

- Using `switch-case` statements.
- Taking input from users.
- Performing mathematical calculations.
- Working with floating-point numbers.
- Displaying formatted output using `printf`.

## ⚠️ Note

- Enter a valid mathematical operator.
- Avoid entering zero as the second number when performing division or percentage calculations.

## Created as part of my **C Programming Learning Journey**.
