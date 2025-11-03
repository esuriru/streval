set(SRC_FILES
    "src/lexer.c"
)

add_library(streval STATIC ${SRC_FILES})

target_include_directories(streval PUBLIC include)