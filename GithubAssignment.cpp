/*
* [name]
* 3/10/26
* V1.0
* 
* Program: Assignment 1 for github: simple math program
*/

#include <iostream> 
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
	//const and varis
	int menu = 0;
	char operation = ' ';
	double num1 = 0.0;
	double num2 = 0.0;
	int precision = 2;
	string mode = "NORMAL";

	do {
		cout << "\n\nWelcome to the simple math program. First, choose an option:" << endl;
		cout << "1. Start" << endl;
		cout << "2. Set precision (decimals)" << endl;
		cout << "3. NORMAL / SCIENTIFIC (current setting: " << mode << ")" << endl;
		cout << "4. Quit" << endl;

		while (cin.fail() || !(cin >> menu) || (menu < 0 || menu > 4)) {
			cin.clear(); cin.ignore(100, '\n');
			cout << "Sorry, we didn't get that. Please try again: ";
		}

		switch (menu) {
		case 1: {
			cout << "Please choose an operation (+, -, *, /):" << endl;
			cout << "Addition" << endl;
			cout << "Subtraction" << endl;
			cout << "Multiplication" << endl;
			cout << "Division" << endl;

			while (cin.fail() || !(cin >> operation) || (operation != '+' && operation != '-' && operation != '*' && operation != '/')) {
				cin.clear(); cin.ignore(100, '\n');
				cout << "Sorry, we didn't get that. Please try again: ";
			}

			cout << "Now, choose one real number to use: ";
			while (cin.fail() || !(cin >> num1)) {
				cin.clear(); cin.ignore(100, '\n');
				cout << "Sorry, we didn't get that. Please try again: ";
			}
			cout << "Now, choose a second real number to use: ";
			while (cin.fail() || !(cin >> num2)) {
				cin.clear(); cin.ignore(100, '\n');
				cout << "Sorry, we didn't get that. Please try again: ";
			}

			switch (operation) {
			case '+': {
				if (mode == "SCIENTIFIC") {
					cout << setprecision(precision) << scientific << num1 + num2;
				}
				else {
					cout << setprecision(precision) << num1 + num2;
				}
				break;
			}
			case '-': {
				if (mode == "SCIENTIFIC") {
					cout << setprecision(precision) << scientific << num1 - num2;
				}
				else {
					cout << setprecision(precision) << num1 - num2;
				}
				break;
			}
			case '*': {
				if (mode == "SCIENTIFIC") {
					cout << setprecision(precision) << scientific << num1 * num2;
				}
				else {
					cout << setprecision(precision) << num1 * num2;
				}
				break;
			}
			case '/': {
				if (num2 != 0) {
					if (mode == "SCIENTIFIC") {
						cout << setprecision(precision) << scientific << num1 / num2;
					}
					else {
						cout << setprecision(precision) << num1 / num2;
					}
				}
				else {
					cout << "ERROR: Division by zero.";
				}
				break;
			}
			}
			break;
		}
		case 2: {
			cout << "\n\nPrecision can be set up to ten decimal places. Please choose: ";
			do {
				cin.clear(); cin.ignore(100, '\n');
			} while (cin.fail() || !(cin >> precision) || (precision < 0 || precision > 10));
			break;
		}
		case 3: {
			cout << "\n\nThe two modes you can choose from are NORMAL or SCIENTIFIC. ";
			cout << "Please understand that if you have chosen NORMAL and you attempt to compute numbers too large to print onto the screen, SCIENTIFIC will automatically be used in the output." << endl;
			cout << "Choose (type 'NORMAL' or 'SCIENTIFIC') : ";
			do {
				cin.clear(); cin.ignore(100, '\n');
			} while (cin.fail() || !(cin >> mode) || (mode != "NORMAL" && mode != "SCIENTIFIC"));
			break;
		}
		}

	} while (menu != 4);


	cin.ignore(100, '\n');
	cin.get();
	return 0;
}