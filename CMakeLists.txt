cmake_minimum_required(VERSION 3.15)
project(MemoryArena)

# Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find libraries installed by vcpkg
find_package(glfw3 CONFIG REQUIRED)
find_package(glad CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)

# Create executable from src/main.cpp
add_executable(MemoryArena src/main.cpp)

# Link libraries to executable
target_link_libraries(MemoryArena PRIVATE 
    glfw 
    glad::glad 
    glm::glm
)

# Copy executable to bin folder
set_target_properties(MemoryArena PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin
)