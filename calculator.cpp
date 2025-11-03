#include <iostream>
#include <cmath>
using namespace std;

int main() {
    while (true) {
        cout << "Calculator - choose operation:\n";
        cout << "1) Add  2) Subtract  3) Multiply  4) Divide  5) Power  6) Modulo  0) Exit\n";
        int choice;
        cin >> choice;
        if (choice == 0) break;
        double a, b;
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;
        double res = 0;
        switch (choice) {
            case 1: res = a + b; break;
            case 2: res = a - b; break;
            case 3: res = a * b; break;
            case 4:
                if (b == 0) {
                    cout << "Division by zero\n";
                    continue;
                }
                res = a / b;
                break;
            case 5: res = pow(a, b); break;
            case 6:
                if ((int)b == 0) {
                    cout << "Modulo by zero\n";
                    continue;
                }
                res = (int)a % (int)b;
                break;
            default:
                cout << "Invalid choice\n";
                continue;
        }
        cout << "Result: " << res << "\n\n";
    }
    return 0;
}

