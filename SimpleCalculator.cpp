#include <iostream>
#include <cmath>
using namespace std;

class Calculator {
private:
    char operation;
    double num1, num2, result;

public:
    Calculator() : operation('+'), num1(0.0), num2(0.0), result(0.0) {}

    void setOperation(char op) {
        operation = op;
    }

    char getOperation() const {
        return operation;
    }

    void setNum1(double n1) {
        num1 = n1;
    }

    double getNum1() const {
        return num1;
    }

    void setNum2(double n2) {
        num2 = n2;
    }

    double getNum2() const {
        return num2;
    }

    void calculateResult() {
        switch (operation) {
            case '+':
                result = num1 + num2;
                break;
            case '-':
                result = num1 - num2;
                break;
            case '*':
                result = num1 * num2;
                break;
            case '/':
                if (num2 != 0)
                    result = num1 / num2;
                else {
                    cout << "Error! Division by zero is not allowed." << endl;
                    return;
                }
                break;
            case '^':
                result = pow(num1, num2);
                break;
            case 's':
                if (num1 >= 0)
                    result = sqrt(num1);
                else {
                    cout << "Error! Square root of a negative number is not defined." << endl;
                    return;
                }
                break;
            default:
                cout << "Invalid operation." << endl;
                return;
        }
    }

    void displayResult() const {
        cout << "Result: " << result << endl;
    }
};

int main() {
    Calculator calc;

    char operation;
    double num1, num2;

    cout << "Enter operation (+, -, *, /, ^, sqrt): ";
    cin >> operation;
    calc.setOperation(operation);

    switch (operation) {
        case '+':
        case '-':
        case '*':
        case '/':
        case '^':
            cout << "Enter 1st number: ";
            cin >> num1;
            calc.setNum1(num1);
            cout << "Enter 2nd number: ";
            cin >> num2;
            calc.setNum2(num2);
            break;
        case 's':
            cout << "Enter a number: ";
            cin >> num1;
            calc.setNum1(num1);
            break;
        default:
            cout << "Invalid operation." << endl;
            return 1;
    }

    calc.calculateResult();
    calc.displayResult();

    return 0;
}
