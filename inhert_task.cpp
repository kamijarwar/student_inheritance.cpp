#include<iostream>
#include<string>
using namespace std;
class Person{
	public:
		string name;
		int age;
		Person(string name, int age){
			this->name=name;
			this->age=age;
			
			
			
		}
		void display(){
			
			cout<<"------------------------Person------------------------------"<<endl;
			cout<<"Name of person: "<<name<<endl;
			cout<<"Age of person: "<<age<<endl;
		}
};
class Student : public Person{
	public:
		int rollno;
		int marks;
		Student(string name,int age, int rollno, int marks):Person(name,age){
			this->rollno=rollno;
			this->marks=marks;
		}
		void displayStudent(){
			cout<<"-------------------------Student---------------------"<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Age: "<<age<<endl;
			cout<<"Roll No: "<<rollno<<endl;
			cout<<"Marks: "<<marks<<endl;
			cout<<"Role: Student"<<endl;
			cout<<endl;
		}
};

int main(){
Person p1("Ahmed",18);
Student s1("kamran jarwar",19,54,99);
p1.display();
s1.displayStudent();







return 0;

}
