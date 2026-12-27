#include<iostream>
using namespace std;
#include<string>
int main()
{
	string college ,student ,father ;
	string classname, department;
	string subjectone,two,three,four,five,six,seven;
	int marks,marks2,marks3,marks4,marks5,marks6,marks7,choice;
	float percentage,total;
	
	cout<<"Enter your college name:";
	getline(cin, college);
	
	cout<<"Student name:";
	getline(cin,student);
	
	cout<<"Father name:";
	getline(cin,father);
	
	cout<<"Class:";
	getline(cin,classname);
	
	cout<<"Department is:";
	getline(cin,department);
	
	cout<<"subjects 1:";
	getline(cin,subjectone);
	
	cout<<"subject 2:";
	getline(cin,two);
	
	cout<<"subject 3:";
	getline(cin,three);
	
	cout<<"subject 4:";
	getline(cin,four);
	
	cout<<"subject 5:";
	getline(cin,five);
	
	cout<<"subject 6:";
	getline(cin,six);
	
	cout<<"subject 7:";
	getline(cin,seven);
	
	cout<<subjectone<<" of marks is:";
	cin>>marks;
	
	cout<<two<<" of Marks is:";
	cin>>marks2;
	
	cout<<three<<" of Marks is:";
	cin>>marks3;
	
	cout<<four<<" of Marks is:";
	cin>>marks4;
	
	cout<<five<<" of Marks is:";
	cin>>marks5;
	
	cout<<six<<" of Marks is:";
	cin>>marks6;
	
	cout<<seven<<" of Marks is:";
	cin>>marks7;

total=marks+marks2+marks3+marks4+marks5+marks6+marks7;
cout<<"Total Marks of first year:"<<total<<endl;

percentage=total*100/600;
cout<<"Percentage is:"<<percentage<<endl;

if(percentage>=80&&percentage<=100)
choice=1;
else if(percentage>=50&&percentage<=80)
choice=2;
else if(percentage>=30&&percentage<=50)
choice=3;
else
choice=4;

switch(choice)
{
	case 1:
		cout<<"pass grade A";
		break;
	case 2:
		cout<<"pass grade B";
		break;
	case 3:
		cout<<"pass grade C";
		break;
	case 4:
		cout<<"Fail less than 29%";
		break;
	default:
		cout<<"invalid";
}


return 0;
}

