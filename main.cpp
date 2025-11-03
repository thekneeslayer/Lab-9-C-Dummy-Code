#include <iostream>
#include "converter.cpp"
using namespace std;

int main() {
    double celsius;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    double fahrenheit = convertToFahrenheit(celsius);
    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;

    if (fahrenheit > 100)
        cout << "It's really hot!" << endl;
    else
        cout << "Moderate temperature." << endl;

    return 0;
}
