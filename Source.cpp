#include <iostream>
#include <string>
using namespace std;

struct Node {
	string song;
	Node* next;
};

class Playlist {
private:
	Node* head;
public:
	Playlist() {
		head = nullptr;
	}

	void addSong(string name) {
		Node* newNode = new Node;
		newNode->song = name;
		newNode->next = nullptr;

		if (head == nullptr) {
			head = newNode;
			return;
		}
		Node* current = head;
		while (current->next != nullptr) {
			current = current->next;
		}
		current->next = newNode;
	}

	void removeSong(string name) {
		if (head == nullptr) {
			cout << "Song not found\n";
			return;
		}
		if (head->song == name) {
			Node* temp = head;
			head = head->next;
			delete temp;
			return;
		}

		Node* current = head, * prev = nullptr;
		while (current != nullptr) {
			if (current->song == name) {
				prev->next = current->next;
				delete current;
				return;
			}
			prev = current;
			current = current->next;
		}
		cout << "Song not found\n";
	}

	void showPlaylist() {
		Node* current = head;
		if (current == nullptr) {
			cout << "Playlist is empty\n";
			return;
		}
		cout << "List: \n";
		int count = 1;
		while (current != nullptr) {
			cout << count << ". " << current->song << '\n';
			current = current->next;
			count++;
		}
	}

	void numberOfSongs() {
		int count = 0;
		Node* current = head;
		while (current != nullptr) {
			count++;
			current = current->next;
		}
		cout << "Number of songs in playlist: " << count << '\n';
	}

};

int main() {
	Playlist myPlaylist;
	int option;

	while (true) {
		cout << "=========================\n";
		cout << "Choose an option\n";
		cout << "1) Add song\n";
		cout << "2) Remove song\n";
		cout << "3) Show playlist\n";
		cout << "4) How many song\n";
		cout << "0) Exit\n";
		cin >> option;
		string name;
		switch (option) {
		case 1:
			cout << "Enter song name\n";
			cin >> name;
			myPlaylist.addSong(name);
			break;
		case 2:
			cout << "Enter song name\n";
			cin >> name;
			myPlaylist.removeSong(name);
			break;
		case 3:
			myPlaylist.showPlaylist();
			break;
		case 4:
			myPlaylist.numberOfSongs();
			break;
		case 0:
			cout << "See you soon\n";
			return 0;
		default:
			cout << "Invalid Option\n";
		}
	}

	return 0;
}