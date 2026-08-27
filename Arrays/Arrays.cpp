
#include <iostream>
using namespace std;
int main()
{

	float Array[3];

	cout << "The first element of the array is: " << endl;
	cin >> Array[0];
	cout << "The second element of the array is: "  << endl;
	cin >> Array[1];
	cout << "The third element of the array is: " << endl;
	cin >> Array[2];
	cout << "\n**********************************************\n" << endl;
	float avg = (Array[0] + Array[1] + Array[2]) / 3;
	cout << "total of the array is: " << avg << endl;

	return 0;
}

