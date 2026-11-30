#include <iostream>

double celsiusToFahrenheit(double celsius) {
    return (celsius * 1.8) + 32.0;
}

int main() {
    double celsius;
    
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;
    
    double fahrenheit = celsiusToFahrenheit(celsius);
    
    std::cout << celsius << "°C is equal to " << fahrenheit << "°F" << std::endl;
    
    return 0;
}
