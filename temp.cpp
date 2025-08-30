#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double temp, celsius, fahrenheit, kelvin;
    char unit;

    cout << "Enter temperature value: ";
    cin >> temp;

    cout << "Enter the unit (C/F/K): ";
    cin >> unit;

    switch (toupper(unit)) {
        case 'C':
            celsius = temp;
            fahrenheit = (celsius * 9.0 / 5.0) + 32;
            kelvin = celsius + 273.15;
            break;
        case 'F':
            fahrenheit = temp;
            celsius = (fahrenheit - 32) * 5.0 / 9.0;
            kelvin = celsius + 273.15;
            break;
        case 'K':
            kelvin = temp;
            celsius = kelvin - 273.15;
            fahrenheit = (celsius * 9.0 / 5.0) + 32;
            break;
        default:
            cout << "Invalid unit. Please enter C, F, or K." << endl;
            return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Celsius: " << celsius << " C" << endl;
    cout << "Fahrenheit: " << fahrenheit << " F" << endl;
    cout << "Kelvin: " << kelvin << " K" << endl;

    return 0;
}