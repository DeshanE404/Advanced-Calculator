#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

class AdvancedCalculator {
private:
    double memory;
    
public:
    AdvancedCalculator() : memory(0) {}
    
    // Basic Arithmetic Operations
    double add(double a, double b) { return a + b; }
    double subtract(double a, double b) { return a - b; }
    double multiply(double a, double b) { return a * b; }
    double divide(double a, double b) {
        if (b == 0) {
            throw invalid_argument("Division by zero!");
        }
        return a / b;
    }
    
    // Power Operations
    double power(double base, double exponent) { return pow(base, exponent); }
    double squareRoot(double num) {
        if (num < 0) {
            throw invalid_argument("Cannot calculate square root of negative number!");
        }
        return sqrt(num);
    }
    double cubeRoot(double num) { return cbrt(num); }
    
    // Trigonometric Functions (in radians)
    double sine(double angle) { return sin(angle); }
    double cosine(double angle) { return cos(angle); }
    double tangent(double angle) { return tan(angle); }
    double arcsine(double value) { return asin(value); }
    double arccosine(double value) { return acos(value); }
    double arctangent(double value) { return atan(value); }
    
    // Hyperbolic Functions
    double sinhyp(double value) { return sinh(value); }
    double coshyp(double value) { return cosh(value); }
    double tanhyp(double value) { return tanh(value); }
    
    // Logarithmic Functions
    double naturalLog(double num) {
        if (num <= 0) {
            throw invalid_argument("Logarithm undefined for non-positive numbers!");
        }
        return log(num);
    }
    double log10(double num) {
        if (num <= 0) {
            throw invalid_argument("Logarithm undefined for non-positive numbers!");
        }
        return log10(num);
    }
    double log2(double num) {
        if (num <= 0) {
            throw invalid_argument("Logarithm undefined for non-positive numbers!");
        }
        return log2(num);
    }
    
    // Factorial Function
    long long factorial(int n) {
        if (n < 0) {
            throw invalid_argument("Factorial undefined for negative numbers!");
        }
        if (n == 0 || n == 1) return 1;
        long long result = 1;
        for (int i = 2; i <= n; i++) {
            result *= i;
        }
        return result;
    }
    
    // Memory Functions
    void memoryStore(double value) { memory = value; }
    double memoryRecall() { return memory; }
    void memoryClear() { memory = 0; }
    void memoryAdd(double value) { memory += value; }
    void memorySubtract(double value) { memory -= value; }
    
    // Utility Functions
    double absolute(double num) { return abs(num); }
    double ceiling(double num) { return ceil(num); }
    double floor(double num) { return floor(num); }
    double round(double num) { return round(num); }
    
    // Degree to Radian conversion
    double degToRad(double degrees) { return degrees * M_PI / 180.0; }
    double radToDeg(double radians) { return radians * 180.0 / M_PI; }
};

void displayMenu() {
    cout << "\n================================" << endl;
    cout << "    ADVANCED CALCULATOR MENU    " << endl;
    cout << "================================" << endl;
    cout << "1.  Basic Arithmetic" << endl;
    cout << "2.  Power Operations" << endl;
    cout << "3.  Trigonometric Functions" << endl;
    cout << "4.  Hyperbolic Functions" << endl;
    cout << "5.  Logarithmic Functions" << endl;
    cout << "6.  Factorial" << endl;
    cout << "7.  Memory Operations" << endl;
    cout << "8.  Utility Functions" << endl;
    cout << "9.  Angle Conversion" << endl;
    cout << "0.  Exit" << endl;
    cout << "================================" << endl;
    cout << "Enter your choice: ";
}

void basicArithmetic(AdvancedCalculator& calc) {
    double num1, num2;
    char op;
    
    cout << "\nBASIC ARITHMETIC OPERATIONS" << endl;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;
    
    try {
        double result;
        switch(op) {
            case '+': result = calc.add(num1, num2); break;
            case '-': result = calc.subtract(num1, num2); break;
            case '*': result = calc.multiply(num1, num2); break;
            case '/': result = calc.divide(num1, num2); break;
            default: cout << "Invalid operator!" << endl; return;
        }
        cout << fixed << setprecision(6);
        cout << "Result: " << num1 << " " << op << " " << num2 << " = " << result << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}

void powerOperations(AdvancedCalculator& calc) {
    int choice;
    double num, exp;
    
    cout << "\nPOWER OPERATIONS" << endl;
    cout << "1. Power (x^y)" << endl;
    cout << "2. Square Root" << endl;
    cout << "3. Cube Root" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    
    try {
        switch(choice) {
            case 1:
                cout << "Enter base: ";
                cin >> num;
                cout << "Enter exponent: ";
                cin >> exp;
                cout << "Result: " << calc.power(num, exp) << endl;
                break;
            case 2:
                cout << "Enter number: ";
                cin >> num;
                cout << "Square root: " << calc.squareRoot(num) << endl;
                break;
            case 3:
                cout << "Enter number: ";
                cin >> num;
                cout << "Cube root: " << calc.cubeRoot(num) << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}

void trigonometricFunctions(AdvancedCalculator& calc) {
    int choice;
    double angle;
    
    cout << "\nTRIGONOMETRIC FUNCTIONS" << endl;
    cout << "1. Sine" << endl;
    cout << "2. Cosine" << endl;
    cout << "3. Tangent" << endl;
    cout << "4. Arcsine" << endl;
    cout << "5. Arccosine" << endl;
    cout << "6. Arctangent" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    
    cout << "Enter angle (in radians): ";
    cin >> angle;
    
    switch(choice) {
        case 1: cout << "sin(" << angle << ") = " << calc.sine(angle) << endl; break;
        case 2: cout << "cos(" << angle << ") = " << calc.cosine(angle) << endl; break;
        case 3: cout << "tan(" << angle << ") = " << calc.tangent(angle) << endl; break;
        case 4: cout << "asin(" << angle << ") = " << calc.arcsine(angle) << endl; break;
        case 5: cout << "acos(" << angle << ") = " << calc.arccosine(angle) << endl; break;
        case 6: cout << "atan(" << angle << ") = " << calc.arctangent(angle) << endl; break;
        default: cout << "Invalid choice!" << endl;
    }
}

int main() {
    AdvancedCalculator calculator;
    int choice;
    
    cout << fixed << setprecision(6);
    
    do {
        displayMenu();
        cin >> choice;
        
        switch(choice) {
            case 1:
                basicArithmetic(calculator);
                break;
            case 2:
                powerOperations(calculator);
                break;
            case 3:
                trigonometricFunctions(calculator);
                break;
            case 4: {
                double value;
                cout << "\nHYPERBOLIC FUNCTIONS" << endl;
                cout << "Enter value: ";
                cin >> value;
                cout << "sinh(" << value << ") = " << calculator.sinhyp(value) << endl;
                cout << "cosh(" << value << ") = " << calculator.coshyp(value) << endl;
                cout << "tanh(" << value << ") = " << calculator.tanhyp(value) << endl;
                break;
            }
            case 5: {
                double value;
                cout << "\nLOGARITHMIC FUNCTIONS" << endl;
                cout << "Enter value: ";
                cin >> value;
                try {
                    cout << "ln(" << value << ") = " << calculator.naturalLog(value) << endl;
                    cout << "log10(" << value << ") = " << calculator.log10(value) << endl;
                    cout << "log2(" << value << ") = " << calculator.log2(value) << endl;
                } catch (const exception& e) {
                    cout << "Error: " << e.what() << endl;
                }
                break;
            }
            case 6: {
                int n;
                cout << "\nFACTORIAL CALCULATION" << endl;
                cout << "Enter non-negative integer: ";
                cin >> n;
                try {
                    cout << n << "! = " << calculator.factorial(n) << endl;
                } catch (const exception& e) {
                    cout << "Error: " << e.what() << endl;
                }
                break;
            }
            case 7: {
                int memChoice;
                double value;
                cout << "\nMEMORY OPERATIONS" << endl;
                cout << "1. Store (MS)" << endl;
                cout << "2. Recall (MR)" << endl;
                cout << "3. Clear (MC)" << endl;
                cout << "4. Add (M+)" << endl;
                cout << "5. Subtract (M-)" << endl;
                cout << "Enter choice: ";
                cin >> memChoice;
                
                switch(memChoice) {
                    case 1:
                        cout << "Enter value to store: ";
                        cin >> value;
                        calculator.memoryStore(value);
                        cout << "Value stored in memory." << endl;
                        break;
                    case 2:
                        cout << "Memory value: " << calculator.memoryRecall() << endl;
                        break;
                    case 3:
                        calculator.memoryClear();
                        cout << "Memory cleared." << endl;
                        break;
                    case 4:
                        cout << "Enter value to add: ";
                        cin >> value;
                        calculator.memoryAdd(value);
                        cout << "Value added to memory." << endl;
                        break;
                    case 5:
                        cout << "Enter value to subtract: ";
                        cin >> value;
                        calculator.memorySubtract(value);
                        cout << "Value subtracted from memory." << endl;
                        break;
                    default:
                        cout << "Invalid choice!" << endl;
                }
                break;
            }
            case 8: {
                double value;
                cout << "\nUTILITY FUNCTIONS" << endl;
                cout << "Enter value: ";
                cin >> value;
                cout << "Absolute value: " << calculator.absolute(value) << endl;
                cout << "Ceiling: " << calculator.ceiling(value) << endl;
                cout << "Floor: " << calculator.floor(value) << endl;
                cout << "Round: " << calculator.round(value) << endl;
                break;
            }
            case 9: {
                int convChoice;
                double angle;
                cout << "\nANGLE CONVERSION" << endl;
                cout << "1. Degrees to Radians" << endl;
                cout << "2. Radians to Degrees" << endl;
                cout << "Enter choice: ";
                cin >> convChoice;
                cout << "Enter angle: ";
                cin >> angle;
                
                if (convChoice == 1) {
                    cout << angle << " degrees = " << calculator.degToRad(angle) << " radians" << endl;
                } else if (convChoice == 2) {
                    cout << angle << " radians = " << calculator.radToDeg(angle) << " degrees" << endl;
                } else {
                    cout << "Invalid choice!" << endl;
                }
                break;
            }
            case 0:
                cout << "Thank you for using the Advanced Calculator!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
        
        if (choice != 0) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while (choice != 0);
    
    return 0;
}
