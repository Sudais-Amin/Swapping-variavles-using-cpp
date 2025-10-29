#include<iostream>

using namespace std;

int main(){
	
// swaping 2 variables using addition and subtraction.
int a,b;
cout<<"enter 1st number(a)"<<endl;
	cin>>a;
cout<<"enter 2nd number(b)"<<endl;
	cin>>b;
	
	a=a-b;
	b=a+b;
	a=b-a;
	
	cout<<"1st number(a)="<<a<<endl<<"2nd number(b)="<<b<<endl;
	
	

	
	return 0;
		
	
}
