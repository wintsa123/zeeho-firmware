// 功能：检查 assoc_AP。
// 名称：check_assoc_AP
// 地址：0x40344
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 check_assoc_AP(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (0xc < param_2) {
    uVar3 = 0xc;
    do {
      iVar4 = param_1 + uVar3;
      if (*(char *)(param_1 + uVar3) == -0x23) {
        iVar5 = iVar4 + 2;
        iVar1 = _rtw_memcmp(iVar5,&ARTHEROS_OUI1,3,0xdd,param_4);
        if ((iVar1 != 0) || (iVar1 = _rtw_memcmp(iVar5,&ARTHEROS_OUI2,3), iVar1 != 0)) {
          if (rtw_drv_log_level < 4) {
            return 5;
          }
          printk("%s%sRTW: link to Artheros AP\n",&_LC2,&_LC2);
          return 5;
        }
        iVar1 = _rtw_memcmp(iVar5,&BROADCOM_OUI1,3);
        if (((iVar1 != 0) || (iVar1 = _rtw_memcmp(iVar5,&BROADCOM_OUI2,3), iVar1 != 0)) ||
           (iVar1 = _rtw_memcmp(iVar5,&BROADCOM_OUI3,3), iVar1 != 0)) {
          if (rtw_drv_log_level < 4) {
            return 3;
          }
          printk("%s%sRTW: link to Broadcom AP\n",&_LC2,&_LC2);
          return 3;
        }
        iVar1 = _rtw_memcmp(iVar5,&MARVELL_OUI,3);
        if (iVar1 != 0) {
          if (rtw_drv_log_level < 4) {
            return 8;
          }
          printk("%s%sRTW: link to Marvell AP\n",&_LC2,&_LC2);
          return 8;
        }
        iVar1 = _rtw_memcmp(iVar5,&RALINK_OUI,3);
        if (iVar1 != 0) {
          if (rtw_drv_log_level < 4) {
            return 4;
          }
          printk("%s%sRTW: link to Ralink AP\n",&_LC2,&_LC2);
          return 4;
        }
        iVar1 = _rtw_memcmp(iVar5,&CISCO_OUI,3);
        if (iVar1 != 0) {
          if (rtw_drv_log_level < 4) {
            return 6;
          }
          printk("%s%sRTW: link to Cisco AP\n",&_LC2,&_LC2);
          return 6;
        }
        iVar1 = _rtw_memcmp(iVar5,&REALTEK_OUI,3);
        if (iVar1 != 0) {
          if (*(byte *)(iVar4 + 1) < 5) {
            uVar2 = 1;
          }
          else if (*(char *)(iVar4 + 6) == '\x01') {
            if ((*(byte *)(iVar4 + 7) & 0x20) == 0) {
              uVar2 = 1;
            }
            else {
              uVar2 = 2;
            }
            if ((*(byte *)(iVar4 + 7) & 0x10) != 0) {
              uVar2 = 9;
            }
          }
          else {
            if ((*(byte *)(iVar4 + 7) & 0x10) == 0) {
              uVar2 = 1;
            }
            else {
              uVar2 = 9;
            }
            if (*(char *)(iVar4 + 6) == '\x02') {
              if ((*(byte *)(iVar4 + 8) & 2) != 0) {
                if (rtw_drv_log_level < 4) {
                  if ((*(byte *)(iVar4 + 8) & 4) == 0) {
                    uVar2 = 0x10;
                  }
                  else {
                    uVar2 = 0x11;
                  }
                  return uVar2;
                }
                printk("%s%sRTW: link to Realtek JAGUAR_BCUTAP\n",&_LC2,&_LC2);
                uVar2 = 0x10;
              }
              if ((*(byte *)(iVar4 + 8) & 4) != 0) {
                if (rtw_drv_log_level < 4) {
                  return 0x11;
                }
                printk("%s%sRTW: link to Realtek JAGUAR_CCUTAP\n",&_LC2,&_LC2);
                uVar2 = 0x11;
              }
            }
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: link to Realtek AP\n",&_LC2,&_LC2);
          }
          return uVar2;
        }
        iVar1 = _rtw_memcmp(iVar5,&AIRGOCAP_OUI,3);
        if (iVar1 != 0) {
          if (rtw_drv_log_level < 4) {
            return 0xb;
          }
          printk("%s%sRTW: link to Airgo Cap\n",&_LC2,&_LC2);
          return 0xb;
        }
      }
      uVar3 = uVar3 + *(byte *)(iVar4 + 1) + 2;
    } while (uVar3 < param_2);
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: link to new AP\n",&_LC2,&_LC2);
  }
  return 0;
}
