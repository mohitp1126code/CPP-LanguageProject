#include <iostream>
using namespace std;

class Calculator
{
private:
    double num1, num2;

public:

    // Constructor
    Calculator()
    {
        num1 = 0;
        num2 = 0;
    }

    // Input function
    void getInput()
    {
        cout << "\nEnter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;
    }

    // Addition
    void add()
    {
        cout << "\nAddition = " << num1 + num2 << endl;
    }

    // Subtraction
    void subtract()
    {
        cout << "\nSubtraction = " << num1 - num2 << endl;
    }

    // Multiplication
    void multiply()
    {
        cout << "\nMultiplication = " << num1 * num2 << endl;
    }

    // Division
    void divide()
    {
        if (num2 == 0)
        {
            cout << "\nError: Cannot divide by zero!" << endl;
        }
        else
        {
            cout << "\nDivision = " << num1 / num2 << endl;
        }
    }

    // Modulus
    void modulus()
    {
        int a = static_cast<int>(num1);
        int b = static_cast<int>(num2);

        if (num2 == 0)
        {
            cout << "\nError: Cannot perform modulus by zero!" << endl;
        }
        else if (num1 != a || num2 != b)
        {
            cout << "\nError: Modulus requires integer values!" << endl;
        }
        else
        {
            cout << "\nModulus = " << a % b << endl;
        }
    }
};

int main()
{
    Calculator calc;
    int choice;

    do
    {
        cout << "\n========== SMART CALCULATOR ==========" << endl;

        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Division";
        cout << "\n5. Modulus";
        cout << "\n0. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                calc.getInput();
                calc.add();
                break;

            case 2:
                calc.getInput();
                calc.subtract();
                break;

            case 3:
                calc.getInput();
                calc.multiply();
                break;

            case 4:
                calc.getInput();
                calc.divide();
                break;

            case 5:
                calc.getInput();
                calc.modulus();
                break;

            case 0:
                cout << "\nThank you for using Smart Calculator!" << endl;
                break;

            default:
                cout << "\nInvalid choice! Please try again." << endl;
        }

    } while (choice != 0);

    return 0;
}

