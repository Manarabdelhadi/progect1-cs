#include <iostream>
using namespace std;

class INotification {
public:
    virtual void send(string message) = 0;
};

class Email : public INotification {
public:
    void send(string message) override {
        cout << "Sending Email: " << message << endl;
    }
};

class SMS : public INotification {
public:
    void send(string message) override {
        cout << "Sending SMS: " << message << endl;
    }
};

class NotificationManager {
public:
    void sendNotification(INotification* channel, string message) {
        channel->send(message);
    }
};

int main() {
    Email email;
    SMS sms;

    NotificationManager manager;

    manager.sendNotification(&email, "Hello via Email!");
    manager.sendNotification(&sms, "Hello via SMS!");

    return 0;
}

