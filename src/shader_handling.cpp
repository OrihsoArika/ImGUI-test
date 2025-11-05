#include <filesystem>
#include <iostream>
#include <fstream>
#include <string>

#pragma once

using namespace std;

const char* read_shader(filesystem::path shader_path)
{
  string shader_string = "";
  ifstream shader(shader_path);

  if (shader.is_open())
  {
    string line = "";
    while (getline(shader, line))
      shader_string.append(line + "\n");
  }
  else
  {
    cerr << "couldn't read shader file." << endl;
    return "";
  }

  return shader_string.c_str();
}


