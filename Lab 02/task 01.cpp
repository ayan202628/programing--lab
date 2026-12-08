//Name:Syed Ayan Haider
//Rollno:2026 SE 28
//Task Student Record Card 
#include <iostream>
using namespace std;
int main()
{
	string name;
	string rollno;
	int age;
	double cgpa;
	char section;
	
	cout<<"Enter your full name : ";
	getline(cin,name);
	cout<<"Enter your age :";
	cin>>age;
	cout<<"Enter your roll no :";
	cin>>rollno;
	cout<<"Enter your cgpa :";
	cin>>cgpa;
	cout<<"Enter your section :";
	cin>>section;
	cout<<endl;
	cout<<"========= STUDENT PROFILE =========" <<endl;
	cout<<"Name :"<<name <<endl;
	cout<<"Age   :"<<age <<endl;
	cout<<"Roll no :"<<rollno <<endl;
	cout<<"Cgpa:"<<cgpa<<endl;
	cout<<"Section:"<<section<<endl;
	cout<<"========================================================" <<endl;
	return 0;
	
}
