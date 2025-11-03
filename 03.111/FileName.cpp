#include <iostream>
#include<fstream>
#include <string>
using namespace std;
class Student
{
	string name;
	string surname;
	int age;
public:
	Student(string n, string s, int a)
	{
		name = n;
		surname = s;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "Surname: " << surname << "\tAge: " << age << endl;
	}
	void Input()
	{
		cout << "Enter Name: ";
		cin >> name;

		cout << "Enter Surname";
		cin >> surname;

		cout << "Enter Age:";
		cin >> age;
	}
	void SaveFile();
	void LoadFile();
};




void Student::SaveFile()
{
	ofstream file_write("Students.txt", ios::app);  // поток для записи
	file_write << "Name: " << name << " Surname: " << surname << " Age: " << age << endl;
	file_write.close();

}

void Student::LoadFile()
{
	ifstream file_read("Students.txt");
	while (!file_read.eof())
	{
		string temp;

		file_read >> temp;
		cout << temp << " ";
	}
	file_read.close();
}


int main()
{
	Student obj1("Ivan", "Ivanov", 19);
	obj1.Print();
	obj1.SaveFile();
	obj1.LoadFile();
}