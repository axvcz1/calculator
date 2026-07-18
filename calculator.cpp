#include<iostream>
using namespace std;

int main(){
	cout<<"*****calculator*****\n";
	char o;
	float n1 ,n2;
	cout<<"enter first num:\n";
	cin>>n1;
	cout<<"enter operator (+, -, *, /):\n";
	cin>>o;
	cout<<"enter second num:\n";
	cin>>n2;
	switch (o){
		case '+':
			cout<<n1<<"+"<<n2<<"="<<n1+n2<<endl;
			break;
		case '-':	
			cout<<n1<<"-"<<n2<<"="<<n1-n2<<endl;
			break;
		case '*':
			cout<<n1<<"*"<<n2<<"="<<n1*n2<<endl;
			break;
		case '/':
			{if(n2==0)
			cout<<"error\n";
			cout<<n1<<"/"<<n2<<"="<<n1/n2<<endl;
		}
			break;
			default:
			cout<<"error\n";
	}
	cout<<"********************";
	return 0;
		
}
