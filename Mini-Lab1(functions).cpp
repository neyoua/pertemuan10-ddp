#include <iostream>
using  namespace std;

int tambah(int a, int b){
	return a+b;
}

int kurang(int a, int b){
	return a-b;
}

int kali(int a, int b){
	return a*b;
}

float bagi(float a, float b){
	if (b==0){
		cout<<"\n[ERROR] Pembagian dengan nol tidak diperbolehkan!"<<endl;
		return 0;
	}
	return a/b;
}

int main(){
	
	cout<<"============================================="<<endl;
	cout<<"        SIMPLE CALCULATOR PROGRAM			"<<endl;
	cout<<"     Nayla Nurika Salsabila || 2500018010    "<<endl;
	cout<<"============================================="<<endl;
	
	float a,b;
	char op;
	
	cout<<"Masukkan Angka Pertama : ";
	cin>>a;
	cout<<"Masukkan operator ( + | - | * | / ) : ";
	cin>>op;
	cout<<"Masukkan Angka Kedua : ";
	cin>>b;
	
	cout<<"============================================="<<endl;
	
	switch (op){
		case'+':
			cout<<"Hasil : "<<tambah(a,b)<<endl;
			break;
		case'-':
			cout<<"Hasil : "<<kurang(a,b)<<endl;
			break;
		case'*':
			cout<<"Hasil : "<<kali(a,b)<<endl;
			break;
		case'/':
			cout<<"Hasil : "<<bagi(a,b)<<endl;
			break;
		default:
			cout<<"[ERROR] Operator tidak valid!"<<endl;
	}
	
	cout<<"============================================="<<endl;
	return 0;
}