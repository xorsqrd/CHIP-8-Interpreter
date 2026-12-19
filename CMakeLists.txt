cmake_minimum_required(VERSION 3.10)
project(CHIP-8-Interpreter C)

set(CMAKE_C_STANDARD 11)

add_executable(chip8 main.c chip8.c chip8.h
)

find_package(SDL2 REQUIRED)

add_executable(sdl_test sdl_test.c)
target_include_directories(sdl_test PRIVATE ${SDL2_INCLUDE_DIRS})
target_link_libraries(sdl_test PRIVATE ${SDL2_LIBRARIES})