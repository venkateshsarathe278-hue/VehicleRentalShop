#include<iostream>
using namespace std;
class VehicleRentalShop{
public: 
int days;
virtual void  calculate(){
	cout<<"This is the base class "<<endl;
	}
};
class Bus : public  VehicleRentalShop {
	public:
	void calculate(){
		cout<<"Enter the no. of days : ";
		cin>>days;
		cout<<"Total amount of bus for "<<days<<" days is "<<days * 4000<<endl;
		}
	};
	class Car : public VehicleRentalShop{
		public:
		void calculate(){
		cout<<"Enter the no. of days for car : ";
		cin>>days;
		cout<<"Total amount of car for "<<days<<" days is "<<days * 2000<<endl;
		}
	};
	
	class Bike : public VehicleRentalShop{
	 public : 
	 void calculate(){
		cout<<"Enter the no. of days for bike : ";
		cin>>days;
		cout<<"Total amount of bike for "<<days<<" days is "<<days * 500<<endl;
		}
	};
	int main(){
		VehicleRentalShop * ptr;
		Bus obj1;
		Bike obj2;
		Car obj3;
		int i;
		cout<<"Enter \n 1. for bus \n 2. for Bike \n 3. car \n";
		cin>>i;
		if( i == 1){
			ptr = &obj1;
		ptr -> calculate();
			}
			else if ( i == 2){
				ptr = &obj2;
		ptr -> calculate();
				}
		else if ( i ==3){
			ptr = &obj3;
		ptr -> calculate();
		}
else {
				cout<<"Invalid choice "<<endl;
				}
				return 0;
		}