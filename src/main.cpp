#include <iostream>
#include <httplib.h>

int main() {
    httplib::Server server;

    server.Get("/", [](const httplib::Request& req,
                       httplib::Response& res) {
        res.set_content(
            "SensorHub Server is running!",
            "text/plain"
        );
    });

    server.Get("/api/v1/health",
        [](const httplib::Request& req,
           httplib::Response& res) {

            res.set_content(
                R"({"status":"ok"})",
                "application/json"
            );
        }
    );

    std::cout << "Starting SensorHub Server...\n";

    if (!server.listen("0.0.0.0", 8080)) {
        std::cerr << "Failed to start server\n";
        return 1;
    }

    return 0;
}