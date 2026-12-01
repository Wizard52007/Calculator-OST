#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;
    char choice;

    cout << "===== SIMPLE CALCULATOR =====\n";

    do {
        cout << "\nEnter first number: ";
        cin >> num1;

        cout << "Enter operator (+, -, *, /, %): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        switch (op) {
            case '+':
                cout << "Result: " << num1 + num2 << endl;
                break;

            case '-':
                cout << "Result: " << num1 - num2 << endl;
                break;

            case '*':
                cout << "Result: " << num1 * num2 << endl;
                break;

            case '/':
                if (num2 != 0)
                    cout << "Result: " << num1 / num2 << endl;
                else
                    cout << "Error: Division by zero!\n";
                break;

            case '%':
                if (num2 != 0)
                    cout << "Result: " << (int)num1 % (int)num2 << endl;
                else
                    cout << "Error: Division by zero!\n";
                break;

            default:
                cout << "Invalid operator!\n";
        }

        cout << "\nDo you want to calculate again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nCalculator closed. Goodbye!\n";

    return 0;
}