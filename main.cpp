// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Andy Munoz
//
// Write your program in this file. Your program must use variables,
// if/else, a loop, functions, at least one array, a pointer, a
// reference, std::string, a struct, iostream, iomanip (including setw),
// and one additional library from Week 15: fstream, cctype, or rand.
// Classes, the vector container, and images are not allowed.

#include <iostream>
#include <string>
#include <iomanip>
#include <cctype>
#include <cstdlib>
#include <ctime>
		
struct Students {
	std::string name;
	int id;
	double gpa;
};

void printStudent(const Students& s) {
	std::cout << std::left << std::setw(10) << s.name << std::setw(3) << s.id
		<< std::right << std::fixed << std::setprecision(1) << std::setw(7) << s.gpa << "\n";
}


	int main() {
	std::cout << "CIS 5 Final Project\n\n";

	// Wanted to make the gpa's random
	std::srand(static_cast<unsigned int> (std::time(nullptr)));

	const int N = 6;
	Students roster[N] = {
		{"Louis", 1, 0.0},
		{"?", 2, 0.0},
		{"Milo", 3, 0.0},
		{"Gunner", 4, 0.0},
		{"Xavier", 5, 0.0},
		{"Jahseh", 6, 0.0}
	};

	std::string MissingName;
	std::cout << "Enter missing name for Student " << roster[1].id << ": ";
	std::getline(std::cin, MissingName);
	
	if (MissingName.empty()) {
		std::cout << "\nStudent " << roster[1].id << " unidentified.\n";
	}
	else {
		roster[1].name = MissingName;
	}

	std::cout << std::left << std::setw(10) << "\nName" << std::setw(3) << "ID"
		<< std::right << std::setw(7) << "Score" << "\n";

	for (int i = 0; i < N; ++i) {
		roster[i].gpa = (std::rand() % 401) / 100.0;
	}
	
	for (int i = 0; i < N; i++) printStudent(roster[i]);

	// Highest GPA finder
	const Students* high = &roster[0];

	for (int i = 1; i < N; ++i) {
		if (roster[i].gpa > (*high).gpa) {
			high = &roster[i];
		}
	}

	std::cout << "\n" << (*high).name << " is the Student of the Month!\n";

	return 0;
}
