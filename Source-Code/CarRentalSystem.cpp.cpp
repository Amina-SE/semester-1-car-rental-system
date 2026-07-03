#include<iostream>
#include<string>
using namespace std;

//datatypes
struct Car
{
	string name;
	string color;
	string number;
	string Status;

	void input_data()
	{
		cout << "Enter car name :";
		cin.clear();
		getline(cin, name);
		cout << "Enter color name :";
		cin.clear();
		getline(cin, color);
		cout << "Enter car number :";
		cin.clear();
		getline(cin, number);
		cout << "Enter car status: ";
		cin.clear();
		getline(cin, Status);
	}
	void print_data()
	{
		cout << "Car Name: " << name << endl;
		cout << "Color Name: " << color << endl;
		cout << "Car Number: " << number << endl;
		cout << "Car status: " << Status;
		cout << endl;
	}
};

struct Location
{
	string name;
	int price;
	string Status;
	void input_data()
	{
		cout << "Enter name: ";
		cin.clear();
		getline(cin, name);
		cout << "Enter Price: ";
		cin >> price;
		cout << "enter status: ";
		cin.clear();
		getline(cin, Status);
	}
	void print_data()
	{
		cout << "Location :" << name << endl;
		cout << "Price: " << price << endl;
		cout << "Status: " << Status << endl;
	}
};

struct Order
{
	string car;
	string Location;
	int Duration = 0;

	void print_data()
	{
		cout << "Car: " << car << endl;
		cout << "Location: " << Location << endl;
		cout << "Duration: " << Duration << endl;

	}
};

struct Customer
{
	int ID = 0;
	string name;
	string Father_name;
	string CNIC;
	int Contact_no = 0;
	int bill = 0;
	string address;
	Order order;
	int C_duration = 0;
	int car_serial_num = 0;

	void input_data()
	{
		cout << "Enter your unique Id(numbers only): ";
		cin >> ID;
		cout << "Enter your name: ";
		cin.clear();
		cin.ignore();
		getline(cin, name);
		cout << "Enter your Father name: ";
		cin.clear();
		getline(cin, Father_name);
		cout << "Enter your CNIC: ";
		cin.clear();
		cin.ignore();
		getline(cin, CNIC);
		cout << "Enter your Contact no: ";
		cin >> Contact_no;
		cout << "Enter your Address: ";
		cin.clear();
		cin.ignore();
		getline(cin, address);
		cout << "Please remember your Customer Id and serial number : " << endl;
	}
	void print_data()
	{
		cout << "Customer Id: " << ID << endl;
		cout << "Customer Name: " << name << endl;
		cout << "Customer Father name: " << Father_name << endl;
		cout << "Customer CNIC: " << CNIC << endl;
		cout << "Customer Contact no: " << Contact_no << endl;
		cout << "Customer Address: " << address << endl;
	}
};

//customer variable
Customer customer[50];
Location location[5] = { {"Islamabad",1500,"Available"}, {"Rawalpindi",1200,"Available"}, {"Muree",2000,"Available"}
						,{"0",0,"Comming soon"},{"0",0,"Comming soon"} };
int serial_number = 0;
int Confirm = 0;
Car car[5] = { {"Corolla","While","BC-001","Not Booked"},{"Alto","Silver","EA-002","Not Booked"},{"SimpleSuzuki","Blue"," SS-003","Not Booked"},
				{"0","0","0","Comming soon"},{"0","0","0","Comming soon"} };

int B_choice = 0;
int C_choice = 0;

//admin variable
int Total_bookings = 0;
int Total_Custumers = 0;

//Delare Admin Functions
void update_locations();
void add_locations();
void remove_locations();
void update_cars();
void add_car();
void remove_car();
void customer_details();

//Declare customer function
void show_cars();
void show_locations();
void Make_profile();
void choose_car();
void choose_location();
void choose_Duration();
void bill_and_confirmation();

//menue functions
void menue()
{
    system("CLS");
	cout << "\t\t\t\t\t***********************************************" <<endl;
	cout << "\t\t\t\t\t*****( Welcome to Traditional Car Center )*****" << endl << endl;
	cout << "\t\t\t\t\t\t\t1-Admin" << endl;
	cout << "\t\t\t\t\t\t\t2-Customer" << endl;
	cout << "\t\t\t\t\t\t\t3-exit" << endl;
	cout << "\t\t\t\t\t***********************************************" <<endl;
}

void A_menue()
{
	system("CLS");
	cout << "\t\t\t\t\t\t***************************" <<endl;
	cout << "\t\t\t\t\t\t******( Admin Menue )******" << endl << endl;
	cout << "\t\t\t\t\t\t\t1-Total Bookings." << endl;
	cout << "\t\t\t\t\t\t\t2-Customer Details." << endl;
	cout << "\t\t\t\t\t\t\t3-Add Location." << endl;
	cout << "\t\t\t\t\t\t\t4-Remove Location." << endl;
	cout << "\t\t\t\t\t\t\t5-Update Location." << endl;
	cout << "\t\t\t\t\t\t\t6-Update Cars" << endl;
	cout << "\t\t\t\t\t\t\t7-Add Cars." << endl;
	cout << "\t\t\t\t\t\t\t8-Remove Cars." << endl;
	cout << "\t\t\t\t\t\t\t99-Back." << endl;
	cout << "\t\t\t\t\t\t***************************" <<endl;
	cout << endl;
}

void C_menue()
{
	system("CLS");
	cout << "\t\t\t\t\t\t******************************" <<endl;
	cout << "\t\t\t\t\t\t******( Customer Menue )******" << endl << endl;
	cout << "\t\t\t\t\t\t\t1-Check Services." << endl;
	cout << "\t\t\t\t\t\t\t2-Booking." << endl;
	cout << "\t\t\t\t\t\t\t99-Back." << endl;
	cout << "\t\t\t\t\t\t*******************************" <<endl;
	cout << endl;
}

void Services()
{
	system("CLS");
	cout << "\t\t\t\t\t****(Customer services menue)****" <<endl;
	cout << "\t\t\t\t\t\t1-Show Cars." << endl;
	cout << "\t\t\t\t\t\t2-Locations." << endl;
	cout << "\t\t\t\t\t*********************************" <<endl;
	cout << endl;
}

void Booking()
{
	system("CLS");
	cout << "\t\t\t\t\t\t********(Booking menue)********" <<endl;
	cout << "\t\t\t\t\t\t\tFollow the steps: " << endl;
	cout << "\t\t\t\t\t\t\t1-Make Profile." << endl;
	cout << "\t\t\t\t\t\t\t2-Choose Car." << endl;
	cout << "\t\t\t\t\t\t\t3-Choose Destination." << endl;
	cout << "\t\t\t\t\t\t\t4-Choose Duration." << endl;
	cout << "\t\t\t\t\t\t\t5-Bill and Confirmation." << endl;
	cout << "\t\t\t\t\t\t********************************" <<endl;
	cout << endl;
}

void Car_update_menue()
{
	system("CLS");
	show_cars();
	cout << " \t\t\t\t\t\t*******(Update cars menue)*******"<<endl;
	cout << " \t\t\t\t\t\t\tPress 1-Update Name. " << endl;
	cout << " \t\t\t\t\t\t\tPress 2-Update Color. " << endl;
	cout << " \t\t\t\t\t\t\tPress 3-Update number. " << endl;
	cout << " \t\t\t\t\t\t\tPress 4-Status. " << endl;
	cout << " \t\t\t\t\t\t*********************************"<<endl;
	cout << endl;
}

void Location_update_menue()
{
	system("CLS");
	show_locations();
	cout << "\t\t\t\t****(Update locations menue)****"<<endl;
	cout << "\t\t\t\t\t1-Update Name." << endl;
	cout << "\t\t\t\t\t2-Update Price." << endl;
	cout << "\t\t\t\t\t3-Update Status." << endl;
	cout << "\t\t\t\t*******************************"<<endl;
	cout << endl;
}

//Main funtion

int main()
{
	int choice = 0;
	int password = 123;
	int input = 0;
	int A_choice = 0;
	int Services_choice = 0;
	int R_choice = 0;
	int b_return = 0;

	do
	{
		system("color 3D");
		menue();
		cout << "enter your choice: ";
		cin >> choice;
		switch (choice)
		{
			//Admin system
		case 1:
			do
			{
				cout << "Enter Password: ";
				cin >> input;
				if (input == password)
				{
					A_menue();
					cout << "Enter your choice: ";
					cin >> A_choice;
					//admin procedures
					switch (A_choice)
					{
					case 1:
						cout << "Total bookings are: " << Total_bookings << endl;
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 2:
						customer_details();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 3:
						add_locations();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 4:
						remove_locations();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 5:
						update_locations();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 6:
						update_cars();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 7:
						add_car();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;
					case 8:
						remove_car();
						cout << "Enter 99 to return: ";
						cin >> A_choice;
						break;

					}

				}
				else
				{
					cout << "\t\t\t\t\t\t\tWrong Password\n" << endl;
				}
			} while (input != password);
			break;
			//Customer system
		case 2:
			do
			{
				C_menue();
				cout << "Enter your choice: ";
				cin >> C_choice;
				switch (C_choice)
				{
				case 1:// services
					do
					{
						Services();
						cout << "Enter your choice: ";
						cin >> Services_choice;
						switch (Services_choice)//services procedure
						{
						case 1:
							show_cars();
							cout<<"**************************************************"<<endl;
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: ";
							cin >> R_choice;
							if (R_choice == 1)
							{
								Services_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;
						case 2:
							show_locations();
							cout<<"**************************************************"<<endl;
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								Services_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;
						}//service procedure
					} while (Services_choice == 99);

					break;//services
				case 2:
					do
					{
						Booking();
						cout << "Enter your choice: ";
						cin >> B_choice;
						switch (B_choice)
						{
						case 1:
							Make_profile();
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								B_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;

						case 2:
							choose_car();
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								B_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;

						case 3:
							choose_location();
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								B_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;

						case 4:
							choose_Duration();
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								B_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;

						case 5:
							bill_and_confirmation();
							cout << "Press 1 to go next Step" << endl;
							cout << "Press 2 to exit" << endl;
							cout << "Enter your choice: " << endl;
							cin >> R_choice;
							if (R_choice == 1)
							{
								B_choice = 99;
							}
							else if (R_choice == 2)
							{
								C_choice = 99;
							}
							break;
						}
					} while (B_choice == 99);
				}//customer procedure

			} while (Services_choice == 99 || B_choice == 99);

		}
	} while (A_choice == 99 || C_choice == 99);
	system("pause");
	return 0;
}

//Implementations of admin functions

void update_locations()
{
	int update_choice = 0;
	int Location_number = 0;
	Location_update_menue();
	cout << "Enter your choice: " << endl;
	cin >> update_choice;
	if (update_choice == 1)
	{

		cout << "Enter Location number :";
		cin >> Location_number;
		Location_number = Location_number - 1;
		cout << "Enter the Location name: ";
		cin >> location[Location_number].name;

	}
	else if (update_choice == 2)
	{

		cout << "Enter Location number :";
		cin >> Location_number;
		Location_number = Location_number - 1;
		cout << "Enter the Location Price: ";
		cin >> location[Location_number].price;
	}
	else if (update_choice == 3)
	{

		cout << "Location number :";
		cin >> Location_number;
		Location_number = Location_number - 1;
		cout << "Enter the Location Status: ";
		cin >> location[Location_number].Status;
	}
}

void add_locations()
{
	show_locations();
	cout<<"**************************************************"<<endl;
	int number;
	cout << "Enter Location number :";
	cin >> number;
	number = number - 1;
	cout << "Enter the Location name: ";
	cin >> location[number].name;
	cout << "Enter the Location Price: ";
	cin >> location[number].price;
	cout << "Enter the Location status: ";
	cin >> location[number].Status;
}

void remove_locations()
{
	show_locations();
	cout<<"**************************************************"<<endl;
	cout << "enter Location number to remove: ";
	int Remove_location = 0;
	cin >> Remove_location;
	Remove_location = Remove_location - 1;
	location[Remove_location].name = "0";
	location[Remove_location].price = 0;
	location[Remove_location].Status = "Comming soon";
	cout << "Location removed successfully" << endl;
}

void update_cars()
{
	int update_choice = 0;
	int Serial_number = 0;
	Car_update_menue();
	cout << "Enter your choice: ";
	cin >> update_choice;
	if (update_choice == 1)
	{

		cout << "Enter serial car number :";
		cin >> Serial_number;
		Serial_number = Serial_number - 1;
		cout << "Enter the car name: ";
		cin >> car[Serial_number].name;
	}
	else if (update_choice == 2)
	{

		cout << "Enter serial car number :";
		cin >> Serial_number;
		cout << "Enter the car color: ";
		cin >> car[Serial_number].color;
	}
	else if (update_choice == 3)
	{

		cout << "Enter serial car number :";
		cin >> Serial_number;
		cout << "Enter the car number: ";
		cin >> car[Serial_number].number;
	}
	else if (update_choice == 4)
	{

		cout << "Enter serial car number :";
		cin >> Serial_number;
		cout << "Enter the car status: ";
		cin >> car[Serial_number].Status;
	}
}

void add_car()
{
	show_cars();
	cout<<"**************************************************"<<endl;
	int number;
	cout << "Enter car serial number :";
	cin >> number;
	number = number - 1;
	cout << "Enter the car name: ";
	cin >> car[number].name;
	cout << "Enter the car color: ";
	cin >> car[number].color;
	cout << "Enter the car number: ";
	cin >> car[number].number;
	cout << "Enter the car status: ";
	cin >> car[number].Status;
}

void remove_car()
{
	show_cars();
	cout<<endl;
	cout<<"**************************************************"<<endl;
	cout << "enter car serial number to remove: ";
	int Remove_car = 0;
	cin >> Remove_car;
	Remove_car = Remove_car - 1;
	car[Remove_car].name = "0";
	car[Remove_car].color = "0";
	car[Remove_car].number = "0";
	car[Remove_car].Status = "Comming soon";
	cout << "Car removed Successfully" << endl;
}

void customer_details()
{

	system("CLS");
	bool found = false;

	int ID = 0;
	cout << "Enter your Customer Id: ";
	cin >> ID;
	for (int i = 0; i < 50; i++)
	{
		if (ID == customer[i].ID)
		{
			cout << "\t\t\t\t\t\t\tData found against ID " << ID << endl;
			customer[i].print_data();
			cout << "\n \t\t\t\t\t\t\tCustomer booking: " << endl;
			customer[i].order.print_data();
			found = true;
			break;
		}


	}
	if (found == false)
	{
		cout << "Data not found" << endl;
	}

}

//Implementation of coustomer fuction

void show_cars()
{
	system("CLS");
	cout << "Remember \"car no:\" for choosing" << endl;
	for (int c = 0; c < 5; c++)
	{
		cout << "Car Serial no: " << c + 1 << endl;
		car[c].print_data();
		cout << endl;
	}
}

void show_locations()
{
	system("CLS");
	for (int l = 0; l < 5; l++)
	{
		cout << "Location no: " << l + 1 << endl;
		location[l].print_data();
		cout << endl;
	}
}

void Make_profile()
{
	system("CLS");
	customer[serial_number].input_data();
	cout << "Your serial no is: " << serial_number + 1 << endl;
	serial_number++;
	cout << "Next step: Choose car" << endl << endl;
	Total_Custumers = Total_Custumers + 1;
}

void choose_car()
{
	system("CLS");
	int Car_serial_num = 0;
	int Customer_serial_num = 0;
	show_cars();
	cout << "Enter your Serial no: ";
	cin >> Customer_serial_num;
	Customer_serial_num = Customer_serial_num - 1;
	cout << "Choose the car by its serial no: ";
	cin >> Car_serial_num;
	Car_serial_num = Car_serial_num - 1;
	customer[Customer_serial_num].car_serial_num = Car_serial_num;
	customer[Customer_serial_num].order.car = car[Car_serial_num].name;

	cout << "Car booked successfully" << endl;
	cout << "Next choose location: " << endl << endl;

}

void choose_location()
{
	system("CLS");
	int location_serial_num = 0;
	int Customer_serial_num = 0;
	show_locations();
	cout << "Enter your Serial no: ";
	cin >> Customer_serial_num;
	Customer_serial_num = Customer_serial_num - 1;
	cout << "Choose the Location by its serial no: ";
	cin >> location_serial_num;
	location_serial_num = location_serial_num - 1;
	customer[Customer_serial_num].order.Location = location[location_serial_num].name;
	customer[Customer_serial_num].bill = location[location_serial_num].price;
	cout << " Location selected successfully " << endl;
	cout << "Next choose Duration: " << endl << endl;
}

void choose_Duration()
{
	system("CLS");
	int Customer_serial_num = 0;
	cout << "Enter your Serial no: ";
	cin >> Customer_serial_num;
	Customer_serial_num = Customer_serial_num - 1;
	cout << "Enter duration in days: ";
	cin >> customer[Customer_serial_num].C_duration;
	customer[Customer_serial_num].order.Duration = customer[Customer_serial_num].C_duration;
	cout << "Next choose Bill and confirmation: " << endl << endl;
}

void bill_and_confirmation()
{
	int serial_n = 0;
	int confirm = 0;
	cout << "Press 1 to Confirm Booking" << endl;
	cout << "Press 2 to Cancel Booking" << endl;
	cout << "Enter your choice: ";
	cin >> confirm;
	if (confirm == 1)
	{
		cout << "Enter your serial no: ";
		cin >> serial_n;
		serial_n = serial_n - 1;
		cout << endl;
		cout << "Your booking:" << endl;
		customer[serial_n].order.print_data();
		cout << endl;
		int status = customer[serial_n].car_serial_num;
		car[status].Status = "Booked";
		customer[serial_n].bill = customer[serial_n].bill * customer[serial_n].C_duration;
		cout << "your Order Booked succesfully\nYour bill is: " << customer[serial_n].bill << endl << endl;
		Total_bookings = Total_bookings + 1;
	}
	else if (confirm == 2)
	{
		int status = customer[serial_n].car_serial_num;
		car[status].Status = "Not Booked";
		customer[serial_n].order.car = "No";
		customer[serial_n].order.Location = "No";
		customer[serial_n].order.Duration = 0;
		cout << "Booking Cancel Successfully" << endl;

	}
}