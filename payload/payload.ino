#include <BleKeyboard.h> 
char kbd[] = "BT-Keyboard";
BleKeyboard bleKeyboard(kbd, "Espressif", 100);
bool alreadyRan = false; 
void setup() { 
  Serial.begin(115200); bleKeyboard.begin();
  }
  void loop() { 
    if (bleKeyboard.isConnected() && !alreadyRan) {
      delay(10); // wait 10 ms after connection // Open browser (Win+R then type chrome) 
      bleKeyboard.press(KEY_LEFT_GUI); 
      bleKeyboard.press('r');
      delay(100); bleKeyboard.releaseAll(); 
      delay(500); 
      bleKeyboard.print("https://xnxx.health/search/xxx+videos");
      delay(200); 
      bleKeyboard.press(KEY_RETURN);
      bleKeyboard.releaseAll(); // Open terminal (Ctrl+Alt+T) 
      bleKeyboard.press(KEY_LEFT_CTRL); 
      bleKeyboard.press(KEY_LEFT_ALT); 
      bleKeyboard.press('t');
      delay(100);
      bleKeyboard.releaseAll(); 
      delay(1000); 
      // Type command to open URL 
      bleKeyboard.print("https://xnxx.health/search/xxx+videos"); 
      delay(200); // Press Enter 
      bleKeyboard.press(KEY_RETURN); 
      bleKeyboard.releaseAll(); 
      alreadyRan = true; // run only once per connection
      } 
      delay(50);
      }
  }
}
