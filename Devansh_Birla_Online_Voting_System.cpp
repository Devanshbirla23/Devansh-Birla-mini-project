#include <iostream>
#include <string>

using namespace std;

class VotingSystem {

private:

    struct Candidate {
        string name;
        int votes;
    };

    Candidate candidates[3] = {
        {"Alice", 0},
        {"Bob", 0},
        {"Charlie", 0}
    };

    bool voted[100] = {false};

    string adminPassword = "admin123";

public:

    void showCandidates() {

        cout << "\n===== Candidate List =====" << endl;

        for (int i = 0; i < 3; i++) {
            cout << i + 1 << ". " << candidates[i].name << endl;
        }
    }

    void castVote() {

        int voterID;
        int choice;

        cout << "\nEnter Voter ID: ";
        cin >> voterID;

        if (voterID < 0 || voterID > 99) {
            cout << "Invalid Voter ID!" << endl;
            return;
        }

        if (voted[voterID]) {
            cout << "You have already voted!" << endl;
            return;
        }

        showCandidates();

        cout << "\nSelect Candidate Number: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {

            candidates[choice - 1].votes++;
            voted[voterID] = true;

            cout << "\nVote Cast Successfully!" << endl;

        } else {

            cout << "\nInvalid Candidate Choice!" << endl;
        }
    }

    void showResults() {

        string password;

        cout << "\nEnter Admin Password: ";
        cin >> password;

        if (password != adminPassword) {
            cout << "Access Denied!" << endl;
            return;
        }

        cout << "\n===== Election Results =====" << endl;

        for (int i = 0; i < 3; i++) {
            cout << candidates[i].name << " : "
                 << candidates[i].votes << " Votes" << endl;
        }
    }
};

int main() {

    VotingSystem voting;
    int choice;

    do {

        cout << "\n==============================";
        cout << "\n ONLINE VOTING SYSTEM";
        cout << "\n==============================";

        cout << "\n1. Show Candidates";
        cout << "\n2. Cast Vote";
        cout << "\n3. Show Results";
        cout << "\n4. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            voting.showCandidates();
            break;

        case 2:
            voting.castVote();
            break;

        case 3:
            voting.showResults();
            break;

        case 4:
            cout << "\nThank You!" << endl;
            break;

        default:
            cout << "\nInvalid Choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}
