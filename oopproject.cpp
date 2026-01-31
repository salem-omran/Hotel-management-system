#include <iostream>
#include <vector>
using namespace std;

class Room {
private:
    int roomNumber;
    bool isBooked;
public:
    Room(int num) {
        roomNumber = num;
        isBooked = false;
    }
    int getRoomNumber() {
        return roomNumber;
    }
    bool getStatus() {
        return isBooked;
    }
    void bookRoom() {
        isBooked = true;
    }
    void freeRoom() {
        isBooked = false;
    }
};
class Hotel {
private:
    vector<Room> rooms;
public:
    Hotel(int totalRooms) {
        for (int i = 1; i <= totalRooms; i++) {
            rooms.push_back(Room(i));
        }
    }
    void showRooms() {
        cout << "\nRoom Status:\n";
        for (auto &room : rooms) {
            cout << "Room " << room.getRoomNumber() << " : ";
            if (room.getStatus())
                cout << "Booked\n";
            else
                cout << "Available\n";
        }
    }
    void bookRoom(int roomNumber) {
        for (auto &room : rooms) {
            if (room.getRoomNumber() == roomNumber) {
                if (!room.getStatus()) {
                    room.bookRoom();
                    cout << "Room booked successfully!\n";
                    return;
                } else {
                    cout << "Room already booked!\n";
                    return;
                }
            }
        }
        cout << "Invalid room number!\n";
    }
};
int main() {
    Hotel hotel(5);
    int choice, roomNumber;

    do {
        cout << "\n--- Hotel Management System ---\n";
        cout << "1. Show Rooms\n";
        cout << "2. Book Room\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            hotel.showRooms();
            break;
        case 2:
            cout << "Enter room number: ";
            cin >> roomNumber;
            hotel.bookRoom(roomNumber);
            break;
        case 3:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 3);
    return 0;
}
