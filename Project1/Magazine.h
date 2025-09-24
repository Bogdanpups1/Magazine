#pragma once
#include<iostream>;
#include<string>;
using namespace std;

class Magazine
{
	string name;
	string description;
	string tell;
	string email;
	int year;
public:
	Magazine();
	Magazine(string n, string d, string t, string e, int y);
	void Input();
	void Print();

	/*void SetName(string n);
	void SetDescription(string n);
	void SetTell(string n);
	void SetEmail(string n);
	void SetYear(string n);

	string GetName();
	string GetDescription();
	string GetTell();
	string GetEmail();
	string GetYear();*/
};

Magazine::Magazine()
{
	year = 0;
}

inline Magazine::Magazine(string n, string d, string t, string e, int y)
{
	name = n;
	description = d;
	tell = t;
	email = e;
	year = y;
}

inline void Magazine::Input()
{
	cout << "Enter name: " << endl;
	cin >> name;
	cout << "Enter description: " << endl;
	cin >> description;
	cout << "Enter tell: " << endl;
	cin >> tell;
	cout << "Enter email: " << endl;
	cin >> email;
	cout << "Enter year: " << endl;
	cin >> year;

}

inline void Magazine::Print()
{
	cout << "\n" << "Name: " << name << "\t" << "Description: " << description << "\t" << "Tell: " << tell << "\t" << "Email: " << email << "\t" << "Year: " << year << "\t";
}
