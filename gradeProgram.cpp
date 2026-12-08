// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 3rd December,2026
// This program gets the grade of a student and prints
// the corresponding grade percentage
// and it also catches errors

#include <iostream>
#include <stdexcept>
#include <string>

int calcMark(std::string level) {
    int percentage;
    if (level == "4+") {
        percentage = 97;
    } else if (level == "4") {
        percentage = 90;
    } else if (level == "4-") {
        percentage = 83;
    } else if (level == "3+") {
        percentage = 78;
    } else if (level == "3") {
        percentage = 75;
    } else if (level == "3-") {
        percentage = 71;
    } else if (level == "2+") {
        percentage = 68;
    } else if (level == "2") {
        percentage = 65;
    } else if (level == "2-") {
        percentage = 61;
    } else if (level == "1+") {
        percentage = 58;
    } else if (level == "1") {
        percentage = 55;
    } else if (level == "1-") {
        percentage = 51;
    } else if (level == "R") {
        percentage = 25;
    } else {
        percentage = -1;
    }
    return percentage;
}

int main() {
    // declare variables
    std::string level;
    int percentage;
    try {
        // get the grade level from the user
        std::string userlevel;
        std::cout << "Enter the grade level of the student : ";
        std::cin >> userlevel;
        int percentage = calcMark(userlevel);
        if (percentage == -1) {
            throw std::invalid_argument("Invalid input");
        } else {
            std::cout << "level " << userlevel <<
            " has a middle percentage of " << percentage << "%" << std::endl;
        }
    } catch (const std::invalid_argument&) {
        std::cout << "The input is invalid." << std::endl;
    }

    return 0;
}
