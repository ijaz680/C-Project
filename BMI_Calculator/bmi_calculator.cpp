#include <iostream>
#include <iomanip>  // for setprecision
using namespace std;

int main() {
    // Variables for height (meters) and weight (kilograms)
    float height, weight, bmi;

    cout << "==============================" << endl;
    cout << "     BMI CALCULATOR APP       " << endl;
    cout << "==============================" << endl;

    // Take user input
    cout << "Enter your weight (in kilograms): ";
    cin >> weight;

    cout << "Enter your height (in meters): ";
    cin >> height;

    // Calculate BMI
    bmi = weight / (height * height);

    cout << fixed << setprecision(2); // limit output to 2 decimal places
    cout << "\nYour BMI is: " << bmi << endl;

    // Show BMI Category
    if (bmi < 18.5)
        cout << "Category: Underweight" << endl;
    else if (bmi >= 18.5 && bmi < 24.9)
        cout << "Category: Normal weight" << endl;
    else if (bmi >= 25 && bmi < 29.9)
        cout << "Category: Overweight" << endl;
    else
        cout << "Category: Obese" << endl;

    cout << "==============================" << endl;
    cout << "Stay healthy and fit!" << endl;
    cout << "==============================" << endl;

    return 0;
}
