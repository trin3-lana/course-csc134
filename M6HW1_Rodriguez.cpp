/*
 CSC 134
 M6HW1 - Project Prototype (Gold)
 Ruslana Rodriguez
 December 3, 2026
 Based on Question 3 of my M3HW1 - The Fall of Rome.
*/
#include <iostream>
#include <limits>
using namespace std;

int getChoice(int maximum);
void gladiatorArena();
void rebelCamp();
void marketplace();
void romanGates();
void victory();
void defeat();

bool hasKey = false;
bool hasArmy = false;
bool citizensSupport = false;
bool playing = true;
int location = 0;

int main()
{
    cout << "THE FALL OF ROME!" << endl;
    cout << "You are Marcus, a gladiator of Rome." << endl;
    cout << "The Emperor rules with tyranny." << endl;
    cout << "Unite the gladiators and citizens, find the gate key," << endl;
    cout << "and overthrow the Emperor!" << endl;

    while (playing)
    {
        if (location == 0)
            gladiatorArena();
        else if (location == 1)
            rebelCamp();
        else if (location == 2)
            marketplace();
        else if (location == 3)
            romanGates();
    }
    cout << "Thank you for playing!" << endl;
    return 0;
}

int getChoice(int maximum)
{
    int choice;
    while (true)
    {
        cout << "Enter your choice: ";
        if (cin >> choice && choice >= 1 && choice <= maximum)
            return choice;
        if (cin.eof())
        {
            playing = false;
            return 0;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');        cout << "Invalid choice. Try again." << endl;
    }
}

void gladiatorArena()
{
    cout << "\n--- GLADIATOR ARENA ---" << endl;
    cout << "A fellow gladiator says: 'Marcus, you cannot win alone!'" << endl;
    cout << "1. Attack Rome alone." << endl;
    cout << "2. Visit the rebel camp." << endl;
    cout << "3. Quit the game." << endl;
    int choice = getChoice(3);
    if (choice == 1)
    {
        cout << "The Roman legion surrounds you!" << endl;
        defeat();
    }
    else if (choice == 2)
        location = 1;
    else if (choice == 3)
        playing = false;
}

void rebelCamp()
{
    cout << "\n--- REBEL CAMP ---" << endl;
    cout << "A gladiator says: 'Recruit our fighters and rally the citizens.'" << endl;
    cout << "1. Gather an army of gladiators." << endl;
    cout << "2. Go to the marketplace." << endl;
    cout << "3. Return to the arena." << endl;
    int choice = getChoice(3);
    if (choice == 1)
    {
        if (!hasArmy)
        {
            hasArmy = true;
            cout << "Thousands join your rebellion!" << endl;
        }
        else
            cout << "Your army is already assembled." << endl;
    }
    else if (choice == 2)
        location = 2;
    else if (choice == 3)
        location = 0;
}

void marketplace()
{
    cout << "\n--- ROMAN MARKETPLACE ---" << endl;
    cout << "A merchant whispers: 'The people want freedom, Marcus.'" << endl;
    cout << "1. Rally the citizens against the Emperor." << endl;
    cout << "2. Speak to the merchant about the gate key." << endl;
    cout << "3. Go to the gates of Rome." << endl;
    cout << "4. Return to the rebel camp." << endl;
    int choice = getChoice(4);
    if (choice == 1)
    {
        citizensSupport = true;
        cout << "The citizens rise in support of your rebellion!" << endl;
    }
    else if (choice == 2)
    {
        if (hasKey)
            cout << "You already have the bronze gate key." << endl;
        else if (citizensSupport)
        {
            hasKey = true;
            cout << "The merchant gives you a bronze gate key. Item collected!" << endl;
        }
        else
            cout << "The merchant says: 'Earn the people's trust first.'" << endl;
    }
    else if (choice == 3)
        location = 3;
    else if (choice == 4)
        location = 1;
}

void romanGates()
{
    cout << "\n--- GATES OF ROME ---" << endl;
    cout << "The massive bronze gates stand locked before you." << endl;
    cout << "1. Charge the gates!" << endl;
    cout << "2. Use the bronze gate key." << endl;
    cout << "3. Return to the marketplace." << endl;
    int choice = getChoice(3);
    if (choice == 1)
    {
        cout << "The Roman army holds the gates!" << endl;
        defeat();
    }
    else if (choice == 2)
    {
        if (!hasKey)
            cout << "The gates are locked! Find the key in the marketplace." << endl;
        else if (!hasArmy || !citizensSupport)
            cout << "The key fits, but you need the army and citizens before entering." << endl;
        else
        {
            cout << "The bronze key unlocks the gates!" << endl;
            victory();
        }
    }
    else if (choice == 3)
        location = 2;
}

void victory()
{
    cout << "Your gladiators and the citizens stand together." << endl;
    cout << "The Emperor is overthrown!" << endl;
    cout << "VICTORY! ROME HAS FALLEN!" << endl;
    playing = false;
}

void defeat()
{
    cout << "Your rebellion has failed! GAME OVER!" << endl;
    playing = false;
}
