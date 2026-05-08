#include<iostream>
#include<iomanip>
using namespace std;
float Nilai_Hasil(float uts,float uas){ //FUNCTION
		return (uts*0.4)+(uts*0.6);
	}
int main(){
	int jumlah;
	cout<<"Berapa Jumlah Mahasiswanya : ";
	cin>>jumlah;
	struct nilaiakhir
	{
		float uts;
		float uas;
		string nama;
		int hasil;
		char Nilaihuruf;
	};
	nilaiakhir wn [jumlah];
	for(int z=0; z<jumlah; z++){
		cin.ignore();
		cout<<"Masukkan Nama Mahasiswa : ";
		getline(cin,wn[z].nama);
		cout<<"Masukkan NIlai UTS : ";
		cin>>wn[z].uts;
		cout<<"Masukkan NIlai UAS : ";
		cin>>wn[z].uas;
		wn[z].hasil=wn[z].uts*0.4+wn[z].uas*0.6;
		if(wn[z].hasil >=80){
			wn[z].Nilaihuruf='A';	
		}else if(wn[z].hasil >=70){
			wn[z].Nilaihuruf='B';
		}else if(wn[z].hasil>=56){
			wn[z].Nilaihuruf='C';
		}else if(wn[z].hasil>=47){
			wn[z].Nilaihuruf='D';	
		}else{
			wn[z].Nilaihuruf='E';
		}
	}
	system("cls");
	cout<<"======================================================================"<<endl;
	cout<<"|                     DAFTAR NILAI MATA KULIAH C++                   |"<<endl;
	cout<<"______________________________________________________________________"<<endl; //71
	cout<<left<<setw(1)<<"|"
		<<left<<setw(5)<<"No"
	    <<left<<setw(32)<<"Nama"
	    <<left<<setw(15)<<"Nilai"
	    <<left<<setw(8)<<"Nilai"
	    <<left<<setw(8)<<"Nilai"<<"|"<<endl;
	cout<<left<<setw(1)<<"|"
		<<left<<setw(5)<<" "
	    <<left<<setw(27)<<"Mahasiswa"
	    <<left<<setw(11)<<"UTS"
	    <<left<<setw(9)<<"UAS"
	    <<left<<setw(8)<<"Akhir"
	    <<left<<setw(8)<<"Huruf"<<"|"<<endl;
	cout<<"______________________________________________________________________"<<endl; 
	for(int z=0; z<jumlah; z++){ 
		cout<<"| "<<left<<setw(4)<<z+1
			<<left<<setw(27)<<wn[z].nama
			<<left<<setw(11)<<wn[z].uts
			<<left<<setw(9)<<wn[z].uas
			<<left<<setw(8)<<Nilai_Hasil(wn[z].uts,wn[z].uas) 
			<<left<<setw(8)<<wn[z].Nilaihuruf<<"|"<<endl;
	cout<<"______________________________________________________________________"<<endl;
	}
	cout<<"======================================================================"<<endl;
}
