#include <iostream>
#include <cmath>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Cannot divide by zero!" << endl;
        return 0;
    }
    return a / b;
}

double power(double base, double exp) {
    return pow(base, exp);
}

double squareRoot(double num) {
    if (num < 0) {
        cout << "Error: Cannot calculate square root of negative number!" << endl;
        return 0;
    }
    return sqrt(num);
}

int main() {
    double num1, num2, result;
    int choice;

    cout << "\n========== SIMPLE CALCULATOR ==========" << endl;
    cout << "Select an operation:" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "5. Power (^)" << endl;
    cout << "6. Square Root (√)" << endl;
    cout << "7. Exit" << endl;
    cout << "======================================" << endl;

    while (true) {
        cout << "\nEnter your choice (1-7): ";
        cin >> choice;

        if (choice == 7) {
            cout << "Thank you for using the calculator! Goodbye!" << endl;
            break;
        }

        if (choice == 6) {
            cout << "Enter a number: ";
            cin >> num1;
            result = squareRoot(num1);
            if (num1 >= 0) {
                cout << "√" << num1 << " = " << result << endl;
            }
        } else if (choice >= 1 && choice <= 5) {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;

            switch (choice) {
                case 1:
                    result = add(num1, num2);
                    cout << num1 << " + " << num2 << " = " << result << endl;
                    break;
                case 2:
                    result = subtract(num1, num2);
                    cout << num1 << " - " << num2 << " = " << result << endl;
                    break;
                case 3:
                    result = multiply(num1, num2);
                    cout << num1 << " * " << num2 << " = " << result << endl;
                    break;
                case 4:
                    result = divide(num1, num2);
                    if (num2 != 0) {
                        cout << num1 << " / " << num2 << " = " << result << endl;
                    }
                    break;
                case 5:
                    result = power(num1, num2);
                    cout << num1 << " ^ " << num2 << " = " << result << endl;
                    break;
            }
        } else {
            cout << "Invalid choice! Please enter a number between 1 and 7." << endl;
        }
    }

    return 0;
}
