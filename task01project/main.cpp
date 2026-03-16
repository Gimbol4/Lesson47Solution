#include "logic.h"

int main() {
	int number;
	cout << "Input number: ";
	cin >> number;

	cout << "Max number is " << get_max_digit(number) << endl;
	cout << "Min number is " << get_min_digit(number);

	return 0;
}