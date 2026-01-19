// Program: Advanced Blood Type Health Advisor
// Description:
// This program asks the user for a blood type (A, B, AB, O)
// and displays nutrition and exercise recommendations.
// The user can check multiple blood types using a loop.
#include <iostream>
#include <string>
using namespace std;
void getRecommendations(string* bloodType);

int main() {
    string userBloodType;
    char choice;
    //loop alows the user to check multiple blood types
    do {
        cout << "   ADVANCED BLOOD TYPE HEALTH ADVISOR   " << endl;
        cout << "Enter your blood type (A, B, AB, or O): ";
        cin >> userBloodType;
        getRecommendations(&userBloodType);
        //call function and pass address of blood type

        cout << "\nWould you like to check another blood type? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the Health Advisor. Goodbye!" << endl;

    return 0;
}

void getRecommendations(string* bloodType) {
    //nutrition recommendations for different blood types
    string nutrition[] = {
        "\n 1.Vegetarian\n 2.Soy foods\n 3.Whole grains\n 4.Berries",      
        "\n 1.Red meat \n 2.Eggs\n 3.Low-fat dairy\n 4.Green vegetables",    
        "\n 1.SeafoodTofu\n 2.Dairy\n 3.Beans\n 4.Garden greens",        
        "\n 1.High protein\n 2.Lean meats\n 3.Fish\n 4.Limited grains"    
    };
    //exercise recommendation for different blood types

    string sports[] = {
        "\n 1.Yoga\n 2.Tai Chi\n 3.Golf\n 4.Pilates",                     
        "\n 1.Tennis\n 2.Cycling\n 3.Hiking\n 4.Swimming",                 
        "\n 1.Acro-Yoga\n 2.Water Aerobics\n 3.Stretching",              
        "\n 1.Running\n 2.Martial Arts\n 3.Boxing\n 4.Weightlifting"        
    };
    for (char &c : *bloodType) c = toupper(c);

    cout << "\n Results for Type " << *bloodType << endl;
    char typeChar = (*bloodType)[0];
    //use switch statement to match blood type
    switch (typeChar) {
        case 'A':
            if (*bloodType == "AB") {
                cout << "Nutrition: " << nutrition[2] << endl;
                cout << "Sports:    " << sports[2] << endl;
            } else {
                cout << "Nutrition: " << nutrition[0] << endl;
                cout << "Sports:    " << sports[0] << endl;
            }
            break;

        case 'B':
            cout << "Nutrition: " << nutrition[1] << endl;
            cout << "Sports:    " << sports[1] << endl;
            break;

        case 'O':
            cout << "Nutrition: " << nutrition[3] << endl;
            cout << "Sports:    " << sports[3] << endl;
            break;

        default:
            cout << "Invalid blood type entered." << endl;
            break;
    }
   

}
