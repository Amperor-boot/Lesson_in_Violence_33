#include "Header.h"

using namespace std;

class Address
{
public:
	string		city;
	string		street;
	uint16_t	house;
};

//Declaring a dynamic array to store the addresses


void task_1()
{
	ifstream fin("input.txt");
	if (fin.is_open())
	{
		string address_amount;
		getline(fin, address_amount);
		static uint16_t amount = stoi(address_amount);
		Address*	address = new Address[amount];
	//	address.resize(stoi(address_amount));
		string buffer;
		for (uint16_t i = 0; i < amount; i++)
		{
			
		}
	}
}