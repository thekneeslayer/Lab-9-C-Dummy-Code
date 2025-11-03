#include <iostream>
using namespace std;

double convertToFahrenheit(double celsius){
    // Intentional small code smell: magic number
    return (celsius * 9 / 5) + 32;
}
