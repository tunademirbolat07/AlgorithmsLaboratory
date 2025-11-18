#include <stdio.h>

int main(){
    int device;
    float power;
    int usage;
    float upd;

    printf("Power Calculator\n");
    printf("Please select your device (1-3): \n");
    printf("1. Refrigerator\n");
    printf("2. Air Conditioner\n");
    printf("3. TV\n");
    scanf("%i", &device);
    printf("Enter the power of the device (in W): ");
    scanf("%f", &power);
    printf("Enter how many hours it operates daily: ");
    scanf("%i", &usage);

    upd = power * usage / 1000;
    const char * deviceName;
    switch (device){
    
    case 1:
        deviceName = "Refrigerator";
        break;
    case 2:
        deviceName = "Air Conditioner";
        break;
    case 3:
        deviceName = "TV";
        break;
    default:
        printf("Invalid selection!\n");
        return 1;  
    }

    if(device == 1 && power > 2.0){
        printf("High usage");
    } else if(device == 2 && power > 3.5){
        printf("High usage");
    } else if(device == 3 && power > 0.2){
        printf("High usage");
    } else {
        printf("Normal usage");
    }
    

    printf("\nDevice Name: %s\n", deviceName);
    printf("Device Power: %f W\n", power);
    printf("Daily Operating Time: %d hours\n", usage);
    printf("Daily Power Consumption: %f kWh\n", upd);


    return 0;
}