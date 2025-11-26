
#include <iostream>
using namespace std;

void displayProperties(int perimeter, int area) {
	cout << "The Area is: " << area
		<< " and Perimeter is: " << perimeter << endl;
}

int calcArea(int L, int W) {
	int area = L * W;
	return area;
}
int PremClac(int L, int W) {
	int Pres = 2*(L + W);
	return Pres;
}


int main()
{
	string awnser;
	int length;
	int width;
	do {
		cout << "Welcome to Rectangle Calculator" << endl;
		cout << "Enter Length: ";
		cin >> length;
		
			while (length <= 0) {
				cout << "\nNO negitives TRY AGAIN: ";
				cin >> length;
			}
		cout << "\nEnter Width: ";
		cin >> width;

			while (width <= 0) {
			cout << "NO negitives TRY AGAIN: ";
			cin >> width;
			}

			int awnser2 = calcArea(length, width);
			int anwser1 = PremClac(length, width);
			cout <<"The Area Is: "<< awnser2 << " and Perimeter is: "<< anwser1;



			cout << "\nDo you want try again: ";
				cin >> awnser;
	} while (awnser == "yes");
	cout << "\nExiting The PROGRAM";
	return 0;
}
