#include<iostream>
#include<string>
#include<fstream>
using namespace std;
struct Address{
	string addline1;
	int pin;
	string landmark;
	void input(){
		cout<<"Enter Full Address:"<<endl;
		cin>>addline1;
		cout<<"Enter Pincode:"<<endl;
		cin>>pin;
		cout<<"Enter Landmark:"<<endl;
		cin>>landmark;
	}
    
	void output(){
		cout<<"Address:"<<addline1<<endl;
		cout<<"Pincode:"<<pin<<endl;
		cout<<"Landmark:"<<landmark<<endl;
	}
};

class Student{
	string regno;
	int rollno;
	string name;
	string bg;
	int clas;
	string fname;
	string mname;
	string sch_add;
	public:
    Address addr;
	Student(){
		    sch_add = "ABC Public School, Jaipur";
			addr.addline1="ABC Public School, Jaipur";
			addr.pin=302029;
			addr.landmark="Sector 8";
			cout<<"Constructor Called\n";
			cout<<"School Address:"<<sch_add<<endl;
		}
	~Student(){
        cout<<"\nDestructor Called\n";
    }	
		void sinput(){
			cout<<"--Enter Student Details--"<<endl;
			cout<<"Enter Registration Number:"<<endl;
			cin>>regno;
			cout<<"Enter Roll Number:"<<endl;
			cin>>rollno;
			cout<<"Enter Name:"<<endl;
			cin>>name;
			cout<<"Enter Blood Group:"<<endl;
			cin>>bg;
			cout<<"Enter Class:"<<endl;
			cin>>clas;
			cout<<"Enter Father's name':"<<endl;
			cin>>fname;
			cout<<"Enter Mother's name':"<<endl;
			cin>>mname;
            cout<<"Enter Student's Address:"<<endl;
            addr.input();
		}

		void soutput(){
            cout<<"\n----|STUDENT INFO|----"<<endl;
			cout<<"Registration Number:"<<regno<<endl;
			cout<<"Roll Number:"<<rollno<<endl;
			cout<<"Name of Student:"<<name<<endl;
			cout<<"Blood Group:"<<bg<<endl;
			cout<<"Class:"<<clas<<endl;
			cout<<"Father Name:"<<fname<<endl;
			cout<<"Mother Name:"<<mname<<endl;
            cout<<"Student's Address:"<<endl;
            addr.output();
			cout<<"School Address:"<<sch_add<<endl;
        }

            void sfile(){
            ofstream ofile("Student Data.txt",ios::app);
			ofile<<"School Address:"<<sch_add<<endl;
            ofile<<"||---STUDENT INFO---||\n"<<endl;
			ofile<<"Registration Number:"<<regno<<endl;
			ofile<<"Roll Number:"<<rollno<<endl;
			ofile<<"Name of Student:"<<name<<endl;
			ofile<<"Blood Group:"<<bg<<endl;
			ofile<<"Class:"<<clas<<endl;
			ofile<<"Father's Name:"<<fname<<endl;
			ofile<<"Mother's Name:"<<mname<<endl;
            ofile<<"Address:"<<addr.addline1<<endl;
            ofile<<"Pincode:"<<addr.pin<<endl;
            ofile<<"Landmark:"<<addr.landmark<<endl;
		}
};

class Person{
	public:
		string name;
		int age;
		string gender;
		char maritalstatus[10];
		
};
class Teacher:public Person{
    Address addr1;
	public:
	void tinput(){
		cout<<"--Enter Teacher Details--"<<endl;
		cout<<"Enter Name:"<<endl;
		cin>>name;
		cout<<"Enter Age:"<<endl;
		cin>>age;
		cout<<"Enter Gender:"<<endl;
		cin>>gender;
		cout<<"Enter Marital Status:"<<endl;
		cin>>maritalstatus;
        addr1.input();
	}



	void toutput(){
		cout<<"--||TEACHER DETAILS||--"<<endl;
		cout<<"Name:"<<name<<endl;
		cout<<"Age:"<<age<<endl;
		cout<<"Gender:"<<gender<<endl;
		cout<<"Marital Status:"<<maritalstatus<<endl;
        addr1.output();
	}

    void tfile(){
            ofstream ofile("Teacher Data.txt",ios::app);
            ofile<<"---TEACHER INFO---"<<endl;
			ofile<<"Name:"<<name<<endl;
			ofile<<"Age"<<age<<endl;
			ofile<<"Gender:"<<gender<<endl;
			ofile<<"Marital Status:"<<maritalstatus<<endl;
            ofile <<"Address:"<<addr1.addline1<<endl;
            ofile <<"Pincode:"<<addr1.pin<<endl;
            ofile <<"Landmark:"<<addr1.landmark<<endl;
		}
};
class Monitor : public Student {
    string duty;
public:
    Monitor() {
        duty = "Class Discipline";
        cout << "Monitor Constructor Called\n";
    }

    void minput() {
        cout << "Enter Monitor Duty: ";
        cin >> duty;
    }

    void moutput() {
        cout << "\n--- MONITOR DETAILS ---\n";
        soutput();        // from Student
        cout << "Monitor Duty: " << duty << endl;
    }
};

int main(){
	int i,n,j,a;
	cout<<"Enter number of students whose details to be entered: "<<endl;
	cin>>n;
	Student *S = new Student[n];
	for(i=0;i<n;i++){
		cout<<"Enter details of Student "<<i+1<<endl;
		S[i].sinput();
		S[i].soutput();
		S[i].sfile();
	}
	cout<<"Enter number of teachers whose details to be entered: "<<endl;
	cin>>a;
	Teacher *T = new Teacher[a];
	for(j=0;j<a;j++){
		cout<<"Enter details of teacher "<<j+1<<endl;
		T[j].tinput();
	    T[j].toutput();
	    T[j].tfile();
	}
	Teacher T1;
	Monitor M1;
    M1.sinput(); 
    M1.minput();
    M1.moutput();

	
}