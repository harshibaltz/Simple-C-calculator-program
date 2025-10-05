#include<iostream>
using namespace std;
double result;
//class calculator defined
class Calculator{
	public:
		//Object properties
		float fnumber,snumber;
		//declare
		float add( float fnumber, float snumber);
		float sub(float fnumber,float snumber);
		float mul(float fnumber, float snumber);
		float div(float fnumber,float snumber);
		float pow(float fnumber,float snumber);
};
//class methods been define
float Calculator::add(float fnumber,float snumber)
{
return result = fnumber + snumber;	
}

float Calculator::sub(float fnumber,float snumber){
	return fnumber - snumber;
}
float Calculator::mul(float fnumber,float snumber){
	return fnumber * snumber;
}
float Calculator::div(float fnumber,float snumber){
 if(snumber == 0){
 	cout<<"Division by zero is not possible"<<endl;
 }
 else{
 	return fnumber/snumber;
 }
}
float Calculator::pow(float fnumber, float snumber){
	if(snumber == 0){
		return 1;
	}
	else if( snumber < 0){
		return (1/fnumber)*pow(fnumber, snumber+1);
	}
	else if(snumber > 0){
		return fnumber*pow(fnumber,snumber-1);
	}
}
int main(){
	char choice;
	Calculator Object1;//class object
	do{
		//collecting user inputs
	cout<<"Enter the First Number: ";
	cin>>Object1.fnumber;
	cout<<endl<<"Enter the second Number: "<<endl;
	cin>>Object1.snumber;
	cout<<"Choose an Operation(+ - / * ^):"<<endl;
	cin>>choice;
	switch(choice){
		case '+':
	result = Object1.add(Object1.fnumber,Object1.snumber);
		cout<<"Result:"<<result<<endl;
		break;
		case '-':
			result = Object1.sub(Object1.fnumber,Object1.snumber);
			cout<<"Result: "<<result<<endl;
			break;
			case '*':
				result = Object1.mul(Object1.fnumber,Object1.snumber);
				cout<<"Result: "<<result<<endl;
				break;
				case '/':
					result = Object1.div(Object1.fnumber,Object1.snumber);
					cout<<"Result "<<result<<endl;
					break;
					case '^':
					result = Object1.pow(Object1.fnumber,Object1.snumber);
					cout<<"Result: "<<result<<endl;
					break;
					default:
			cout<<"Invalid Operator please enter a valid operator"<<endl;
			break;
	}
//choice of ussr collected
	 cout<<"Do you want to continue(Y/N)? ";
cin>>choice;
//choice is compared
if(choice == 'y'|| choice == 'Y'){
	cout<<"Program continues."<<endl;
}
else if(choice =='N' || choice == 'n'){
	cout<<"Program Ended."<<endl;
}
else{
	cout<<"Invalid choice entry"<<endl;
}
}
//while loop which checks if the user wants to continue or not
while(choice == 'y' || choice == 'Y');
	return 0;
}
