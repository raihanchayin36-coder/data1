#include<iostream>
using namespace std;
int main(){
	/*
	seleksi
	-if(kondisi){
	
	}
	-if(kondisi){
	}
	else{
	hasil
	}
	-if(kondisi){
	hasil}
	else if(kondisi){
	hasil
}
*/
int nilai;
cout<<"Masukkan nilai:";
cin>>nilai;
if(nilai>=80){
	cout<<"BAIK SEKALI";
}else if (nilai>=70){
	cout<<"BAIK";
}else{
	cout<<"KURANG BAIK";
  }
}


