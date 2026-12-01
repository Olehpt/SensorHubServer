cmake_minimum_required(VERSION 3.16)

project(SensorHubServer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Threads REQUIRED)

add_executable(SensorHubServer
    src/main.cpp
)

target_include_directories(SensorHubServer PRIVATE
    lib/cpp-httplib
)

target_link_libraries(SensorHubServer PRIVATE
    Threads::Threads
)

target_compile_options(SensorHubServer PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

#cmake -S . -B build
#cmake --build build
#./build/SensorHubServer