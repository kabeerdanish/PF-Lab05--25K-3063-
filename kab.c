#include <stdio.h>

int main(){
	int dt,sy;
	printf("Tell me which decive you have.\n");
	printf("1. laptop\n");
    printf("2. Smartphone\n");     
	printf("3. Router\n");
	scanf("%d",&dt);
	switch(dt)
	    {
	    	case 1:
	    	{
				printf("what's are the Symptoms?\n");
				printf("10.Won't turn on\n");	
				printf("11.Overheating\n");
				printf("12.Slow performance\n");
                scanf("%d",&sy);	
    
                
				    switch(sy)
				        { 
				           case 10:
				           	{ 
				           	  printf("Advice: Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
				           	  break;
							}
							case 11:
							{
								printf("Advice: Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
						        break;
							}   
						    case 12:
						    {
						    	printf("Advice:Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
						        break;
							}
						}
				break;
			}
			case 2:
			{
				printf("what's are the Symptoms?\n");
				printf("20.Battery drains fast\n");	
				printf("21.No signal\n");
				printf("22.Touchscreen unresponsive\n");
                scanf("%d",&sy);
                
                    switch(sy)
                        { 
                           case 20:
				           	{ 
				           	  printf("Advice: Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
				           	  break;
							}
							case 21:
							{
								printf("Advice: Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
						        break;
							}   
						    case 22:
						    {
						    	printf("Advice:Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
						        break;
							}
						}
				break;
			}
			case 3:
			{
				printf("what's are the Symptoms?\n");
				printf("30.No internet connection\n");	
				printf("31.Wi-Fi signal weak\n");
				printf("32.Device can&#39;t connect\n");
                scanf("%d",&sy);
                
                    switch(sy)
                        { 
                           case 30:
				           	{ 
				           	  printf("Advice: Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				           	  break;
							}
							case 31:
							{
								printf("Advice: Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
						        break;
							}   
						    case 32:
						    {
						    	printf("Advice:Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IPconflicts.");
						        break;
							}
						}
			    break;
			}
       }
}

