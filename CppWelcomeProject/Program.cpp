#include <iostream>

int main()
{
	int number = 30;   // copy init
	int count{ 40 };   // uniform init
	
	float a = 4.5, b{ 2.5 }, c;
	c = 23.67;
	a = a + c;
	
	

	//// системы счисления
	/*int bin{ 0b110101011 };
	int hex{ 0x356A8F0D };
	long long big{ 5435L };*/

	float x{ 23.67F };
	double y{ 34.6e4 };
	char symbol{ 'W' };
	bool flag{ 0 };
	std::cout << number;
	flag = number;

	double radius;
	double perimetr, area;

	const double pi{ 3.14156 };

	std::cout << "Application \'Calculator\'\n";

	std::cout << "Input radius: ";
	std::cin >> radius;

	perimetr = 2 * pi * radius;
	area = pi * radius * radius;

	std::cout << "\tPerimetr = " << perimetr << '\n';
	std::cout << "Area = " << area;

	/*std::cout << 12 << "\t" << 1234 << "\n";
	std::cout << 123 << "\t" << 1234 << "\n";
	std::cout << 1234 << "\t" << 1234 << "\n";
	std::cout << 12345 << "\t" << 1234 << "\n";
	std::cout << 12345678 << "\t" << 1234 << "\n";
	std::cout << 123456789 << "\t" << 1234 << "\n";
	std::cout << 1234567890 << "\t" << 1234 << "\n";*/

	long long n{ 100000000 };
	std::cout << n << "\n";
	n = n * n;
	std::cout << n << "\n";
}
