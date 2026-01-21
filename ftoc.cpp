#include <iostream>
using namespace std;
int main() {
    double fahrenheit, celsius;
    // Ask user for input
    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;
    celsius = (fahrenheit - 32) * 5 / 9;
    cout << "Temperature in Celsius: " << celsius << "°C" << endl;
    return 0;
}