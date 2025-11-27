#include <iostream>
#include<math.h>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int rootofequation(int a,int b,int c) {
	float d,r1,r2,realroot,imarginaryroot;
	d=b*b-4*a*c;
	cout<<d<<"\n";
	if(d>=0){
	r1=(-b+sqrt(d))/(2*a);
	r2=(-b-sqrt(d))/(2*a);
	cout<<"\nroot are :"<<r1<<"and"<<r2;	
	}else if(d==0){
		r1=r2=-d/(2*a);
		cout<<"\n root is"<<r1;
	}else{
		cout<<"\nroot are real and imarginary";
		realroot=-b/(2*a);
		imarginaryroot=-d/(2*a);
		cout<<"\nroot are\n"<<"x1="<<realroot+imarginaryroot<<"\nand\n"<<"x2= "<<realroot-imarginaryroot;
	}

}
int main(){
	int a,b,c,result;
	cout<<"enter three number ";
	cin>>a>>b>>c;
	result=rootofequation(a,b,c);
	cout<<result;
	return 0;
}
