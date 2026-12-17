import serial #handles USB connection
import time

PORT = "COM5"

arduino = serial.Serial(PORT, 9600, timeout=1)
time.sleep(2) #wait for arduino to restart

while True:
    angle = input("Angle (0-180), or q to quit: ")
    if angle == 'q':
        break
    arduino.write((angle + "\n").encode()) #encode turns text into raw bites to snet through serial port
    print(arduino.readline().decode().strip())

arduino.close()