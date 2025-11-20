# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\zaf_final_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\zaf_final_autogen.dir\\ParseCache.txt"
  "zaf_final_autogen"
  )
endif()
