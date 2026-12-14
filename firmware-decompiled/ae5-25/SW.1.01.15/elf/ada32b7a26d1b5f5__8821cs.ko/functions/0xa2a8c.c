// 功能：实现 PHY_ConfigRFWithParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、dbg_rtw_zvmalloc，使用字符串 "PHY_ConfigRFWithParaFile"，并访问全局量 LAB_000a2ae0，根据条件分支处理。
// 名称：PHY_ConfigRFWithParaFile
// 地址：0xa2a8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 PHY_ConfigRFWithParaFile(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int local_30;
  undefined4 local_2c;
  int local_28;
  char *local_24;

  if ((*(byte *)(param_1 + 0x2fa0) & 0x10) == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x4558);
  if (param_3 == 0) {
    iVar6 = *(int *)(iVar5 + 0x103e0);
    piVar3 = (int *)(iVar5 + 0x103e4);
LAB_000a2ae0:
    pcVar4 = (char *)(iVar5 + 0x83b5);
    _rtw_memset(pcVar4,0,0x8000);
    if (piVar3 != (int *)0x0) {
      if (iVar6 == 0 && *piVar3 == 0) {
        rtw_get_phy_file_path(param_1,param_2);
        iVar6 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
        if ((iVar6 == 1) &&
           (iVar6 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar4,0x8000), 0 < iVar6)) {
          iVar1 = dbg_rtw_zvmalloc(iVar6,0,"PHY_ConfigRFWithParaFile",0x13af);
          if (iVar1 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(): eRFPath=%d  alloc fail !\n",&_LC0,&_LC0,
                     "PHY_ConfigRFWithParaFile",param_3);
            }
          }
          else {
            _rtw_memcpy(iVar1,pcVar4,iVar6);
            *piVar3 = iVar6;
            if (param_3 == 0) {
              *(int *)(iVar5 + 0x103e0) = iVar1;
            }
            else if (param_3 == 1) {
              *(int *)(iVar5 + 0x103e8) = iVar1;
            }
            else if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Unknown RF path!! %d\r\n",&_LC0,&_LC0,param_3);
            }
          }
          goto LAB_000a2c42;
        }
        goto LAB_000a2b68;
      }
      if (iVar6 != 0 && *piVar3 != 0) {
        _rtw_memcpy(pcVar4,iVar6);
LAB_000a2c42:
        local_24 = pcVar4;
        pcVar4 = strsep(&local_24,"\r\n");
        if (pcVar4 == (char *)0x0) {
          return 1;
        }
        do {
          iVar5 = IsCommentString(pcVar4);
          if ((iVar5 == 0) &&
             (iVar5 = GetHexValueFromString(pcVar4,&local_28,&local_30), iVar5 != 0)) {
            if (local_28 == 0xffe || local_28 == 0xfe) {
              rtw_msleep_os(0x32);
            }
            else if (local_28 == 0xfd) {
              sVar2 = 100;
              do {
                rtw_udelay_os(0x32);
                sVar2 = sVar2 + -1;
              } while (sVar2 != 0);
            }
            else if (local_28 == 0xfc) {
              sVar2 = 0x14;
              do {
                rtw_udelay_os(0x32);
                sVar2 = sVar2 + -1;
              } while (sVar2 != 0);
            }
            else if (local_28 == 0xfb) {
              rtw_udelay_os(0x32);
            }
            else if (local_28 == 0xfa) {
              rtw_udelay_os(5);
            }
            else if (local_28 == 0xf9) {
              rtw_udelay_os(1);
            }
            else if (local_28 == 0xffff) {
              return 1;
            }
            iVar5 = GetHexValueFromString(pcVar4 + local_30,&local_2c,&local_30);
            if (iVar5 != 0) {
              rtw_hal_write_rfreg(param_1,param_3,local_28,0xfffff,local_2c);
              rtw_udelay_os(1);
            }
          }
          pcVar4 = strsep(&local_24,"\r\n");
        } while (pcVar4 != (char *)0x0);
        return 1;
      }
    }
  }
  else {
    if (param_3 == 1) {
      iVar6 = *(int *)(iVar5 + 0x103e8);
      piVar3 = (int *)(iVar5 + 0x103ec);
      goto LAB_000a2ae0;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Unknown RF path!! %d\r\n",&_LC0,&_LC0,param_3);
    }
    _rtw_memset(iVar5 + 0x83b5,0,0x8000);
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"PHY_ConfigRFWithParaFile");
LAB_000a2b68:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "PHY_ConfigRFWithParaFile",param_2);
  }
  return 0;
}
