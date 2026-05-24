

CC = gcc
CFLAGS = -Wall
LIBS = -pthread -no-pie
TARGET = programa

$(TARGET): ejemplo1.c pr1-ula.o
	$(CC) $(CFLAGS) ejemplo1.c pr1-ula.o -o $(TARGET) $(LIBS)

clean:
	rm -f $(TARGET)
