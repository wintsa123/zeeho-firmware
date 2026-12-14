// 功能：实现 UsbDisc_Upgrade：处理相关业务逻辑；调用 malloc、puts、checkUSBPort、checkCARDPort、printf，使用字符串 "malloc failed"，并访问全局量 DAT_0001107c，根据条件分支处理。
// 名称：UsbDisc_Upgrade
// 地址：0x10e60
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

undefined4 UsbDisc_Upgrade(char *param_1)

{
  void *__ptr;
  int iVar1;
  FILE *__stream;
  ulong param1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int local_6c;
  int local_68;
  undefined *local_64;
  undefined *puStack_60;
  char acStack_5c [56];

  local_6c = 0;
  local_68 = 0;
  local_64 = &DAT_0001107c;
  puStack_60 = &DAT_00011084;
  __ptr = malloc(0x800);
  if (__ptr == (void *)0x0) {
    puts("malloc failed");
    uVar2 = 0xfffffffc;
  }
  else {
    puts(" It is 688 SW Upgrade");
    iVar1 = checkUSBPort(&local_6c,2);
    if (iVar1 == 0) {
      iVar1 = checkCARDPort(&local_68,2);
      if (iVar1 != 0) {
        printf("card_device_status=%d ,cardportname= %s\n\n",local_68,"mmcblk0p1");
        snprintf(acStack_5c,0x32,"/media/%s/%s","mmcblk0p1",param_1);
      }
    }
    else {
      printf("usb_device_status=%d ,usbportname= %s\n\n",local_6c,(char *)(&local_68)[local_6c]);
      snprintf(acStack_5c,0x32,"/media/%s/%s",(char *)(&local_68)[local_6c],param_1);
    }
    printf("filepath= %s\n\n",acStack_5c);
    __stream = fopen64(acStack_5c,"r+");
    if (__stream == (FILE *)0x0) {
      puts("USB/ CARD open file fail!!!");
      free(__ptr);
      uVar2 = 0xfffffffb;
    }
    else {
      param1 = UsbDisc_fsize();
      printf("filesize= 0x %lx\n",param1);
      if (param1 != 0xffffffff) {
        if (param1 != 0) {
          uVar3 = 0;
          do {
            uVar4 = param1 - uVar3;
            if (0x7ff < uVar4) {
              uVar4 = 0x800;
            }
            memset(__ptr,0,0x800);
            iVar1 = open_seek(__stream,uVar3,uVar4,__ptr);
            if (iVar1 < 0) {
              printf("%s ,open_seek failed\n","UsbDisc_Upgrade");
              free(__ptr);
              fclose(__stream);
              return 0xffffffff;
            }
            UsbDisc_Upgrade_Data(uVar3,uVar4,__ptr);
            bVar5 = (param1 * (int)stUsbDisc) / 10 <= uVar3;
            uVar3 = uVar3 + 0x800;
            if (bVar5) {
              stUsbDisc._0_4_ = (int)stUsbDisc + 1;
            }
            printf("stUsbDisc.bUsbDisc_Percent= %d,\n",(int)stUsbDisc);
          } while (uVar3 < param1);
        }
        free(__ptr);
        fclose(__stream);
        return 0;
      }
      printf("%s ,filesize failed\n","UsbDisc_Upgrade");
      free(__ptr);
      fclose(__stream);
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
