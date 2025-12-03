#include <iostream>
using namespace std;

long long power(int a, int b) {
	if(b==0){
		return 1;
	}
	return a*power(a,b-1);
}

int main(){
	cout<<"============================================="<<endl;
	cout<<"    RECURSIVE POWER FUNCTION PROGRAM (a^b)	"<<endl;
	cout<<"     Nayla Nurika Salsabila || 2500018010    "<<endl;
	cout<<"============================================="<<endl;
	
	int a,b;
	
	cout<<"Masukkan Nilai a (basis) : ";
	cin>>a;
	cout<<"Masukkan Nilai b (eksponen) : ";
	cin>>b;
	
	cout<<"============================================="<<endl;
	cout<<"Hasil dari "<<a<<"^"<<b<<" = "<<power(a,b)<<endl;
	cout<<"============================================="<<endl;
	return 0;
}