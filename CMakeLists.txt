# --------------------------
#
# THERE SHOULD BE A BETTER WAY TO DO THIS.
# This was wrote by Gemini and, although it works
# I don't think that this is /well/ written, y'know?
# so, if you want to make some changes, they will be
# warmly welcome :>
#
# --------------------------

cmake_minimum_required(VERSION 3.10)

project(ImGuiSDL2Example VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(SRC_DIR "src")
set(IMGUI_DIR "${SRC_DIR}/imgui")

find_package(SDL2 REQUIRED)
find_package(OpenGL REQUIRED)

file(GLOB PROJECT_SOURCES "${SRC_DIR}/*.cpp")

set(IMGUI_SOURCES
    ${IMGUI_DIR}/imgui.cpp
    ${IMGUI_DIR}/imgui_demo.cpp
    ${IMGUI_DIR}/imgui_draw.cpp
    ${IMGUI_DIR}/imgui_tables.cpp
    ${IMGUI_DIR}/imgui_widgets.cpp
    ${IMGUI_DIR}/imgui_impl_sdl2.cpp
    ${IMGUI_DIR}/imgui_impl_opengl2.cpp
)

set(MY_SOURCES
  ${SRC_DIR}/shader_handling.cpp
)

set(ALL_SOURCES ${PROJECT_SOURCES} ${IMGUI_SOURCES})

add_executable(example_sdl2_opengl2 ${ALL_SOURCES})

target_include_directories(example_sdl2_opengl2 PRIVATE
    ${IMGUI_DIR}
    ${SRC_DIR}
    ${SDL2_INCLUDE_DIRS}
    ${OPENGL_INCLUDE_DIRS}
)

target_link_libraries(example_sdl2_opengl2 PRIVATE
    SDL2::SDL2
    ${OPENGL_LIBRARIES}
)

set_target_properties(example_sdl2_opengl2 PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "bin" 
    ARCHIVE_OUTPUT_DIRECTORY "lib" 
    LIBRARY_OUTPUT_DIRECTORY "lib" 
)
