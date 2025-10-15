/*
Cayden Mayfield
C++ 2025
Due Date: 10/9/2025
Lab 3: Mean and Population Standard Deviation
Description:   calulating the mean and population standard deviation of four intergers. 
*/

#include <iostream>
#include <fstream>
#include <cmath> // For sqrt and pow functions

// Function declarations

float mean(int number_, int number2_, int number3_, int number4_);
float popStdDev(int number_, int number2_, int number3_, int number4_);

int main()
{
    // Create an ifstream object to read from a file
    std::ifstream inFile;
    // Open the file
    inFile.open("inMeanStd.dat");

    int number;
    // Read the first interger from the file
    inFile >> number;
    // Display the first interger read from the file
    std::cout << "The first interger read from the file is: " << number << std::endl;

    int number2;
    inFile >> number2;
    std::cout << "The second interger read from the file is: " << number2 << std::endl;

    int number3;
    inFile >> number3;
    std::cout << "The third interger read from the file is: " << number3 << std::endl;

    int number4;
	inFile >> number4;
    std::cout << "The fourth interger read from the file is: " << number4 << std::endl;

    // Close the file
    inFile.close();

    // ofstream object to write to a file
    std::ofstream outFile;
    // Open the file
    outFile.open("outMeanStd.dat");

    //  outputs of the calculations of the mean and population standard deviation to the file
    outFile << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
    outFile << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;

    // Close the file
    outFile.close();

    // Print a blank line for neatness
    std::cout << std::endl;
    // Display the outputs of the calculations of the mean and population standard deviation
    std::cout << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
    std::cout << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;

	std::cout << "user Input data" << std::endl;    
	int number2_1;  
    // Promt the user to input the third interger 
	std::cout << "Input 1st interger and press enter: " << std::endl;   
	// Allows to user to input the next interger    
	std::cin >> number2_1;  
	// Show the first interger read from the user   
	std::cout << "The first interger read from the user is: " << number2_1 << std::endl;    
    int number2_2;  

	// Promt the user to input the second interger
	std::cout << "Input 2nd interger and press enter: " << std::endl;
	std::cin >> number2_2;  
    std::cout << "The second interger read from the user is: " << number2_2 << std::endl;    
	int number2_3;
	std::cout << "Input 3rd interger and press enter: " << std::endl; 
	std::cin >> number2_3;  
	std::cout << "The third interger read from the user is: " << number2_3 << std::endl;    
	int number2_4;  
	std::cout << "Input 4th interger and press enter: " << std::endl;   
	std::cin >> number2_4;  
	std::cout << "The fourth interger read from the user is: " << number2_4 << std::endl;   

    // Outputs of the calculations of the mean and population standard deviation to the file    
    outFile << "The mean of the four intergers is: " << mean(number2_1, number2_2, number2_3, number2_4) << std::endl; 
	outFile << "The population standard deviation of the four intergers is: " << popStdDev(number2_1, number2_2, number2_3, number2_4) << std::endl;    
	outFile << "the mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;   
	outFile << "the population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl; 
    // Close the file    
    outFile.close(); 
    // Print a blank line for neatness
    std::cout << std::endl;
    // Display the outputs of the calculations of the mean and population standard deviation
    std::cout << "The mean of the four intergers is: " << mean(number2_1, number2_2, number2_3, number2_4) << std::endl;
    std::cout << "The population standard deviation of the four intergers is: " << popStdDev(number2_1, number2_2, number2_3, number2_4) << std::endl;
	return 0;  
}

// Function definitions
float mean(int number_, int number2_, int number3_, int number4_) 
{ 
    return (number_ + number2_ + number3_ + number4_) / 4.0; 
}

float popStdDev(int number_, int number2_, int number3_, int number4_) 
{ 
    float meanValue = mean(number_, number2_, number3_, number4_); 
    return sqrt((pow(number_ - meanValue, 2) + pow(number2_ - meanValue, 2) + pow(number3_ - meanValue, 2) + pow(number4_ - meanValue, 2)) / 4.0); 
}