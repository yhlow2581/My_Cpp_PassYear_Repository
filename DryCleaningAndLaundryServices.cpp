#include <stdio.h>
#include <iostream>
#include <iomanip>

using namespace std;

int main() {

	int choice = 0, dry = 0, pieces = 0, wash = 0;
	double sum = 0, weight = 0.0;
	char selection = 'Y';
	bool cont = true;

	do {
		cout << "Dry Cleaning and Laundry Services" << endl;
		cout << "1. Dry Cleaning" << endl;
		cout << "2. Wet Cleaning" << endl;
		cout << "Pick a choice from the list: ";
		cin >> choice;
		if (choice == 1)
		{
			cout << "1. Coat/Jacket" << "\n" << "2. Wet Cleaning" << endl;
			cin >> dry;
			cout << "How many pieces?" << endl;
			cin >> pieces;
			if (dry == 1)
				sum += 30.00 * pieces;
			else if (dry == 2)
				sum += 45.00 * pieces;
		}
		else if (choice == 2)
		{
			cout << "1. Wash & Fold" << "\n" << "2. Wash & Iron" << endl;
			cin >> wash;
			
			if (wash == 1)
			{
				cout << "How many kg?" << endl;
				cin >> weight;
				sum += weight * 8;
			}
			else if (wash == 2)
			{
				cout << "How many pieces?" << endl;
				cin >> pieces;
				sum += pieces * 8;
			}
		}

		cout << "Do you still have any garment to wash?" << endl;
		cin >> selection;
	
	} while (toupper(selection) == 'Y');

	cout << "Please pay RM " << fixed << setprecision(2) << sum << endl;
	return 0;
}