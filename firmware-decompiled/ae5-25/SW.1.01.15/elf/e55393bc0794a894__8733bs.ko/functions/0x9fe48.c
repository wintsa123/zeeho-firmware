// 功能：实现 phy_ConfigBBWithParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、_rtw_zvmalloc，使用字符串 "%s%sRTW: %s(): ConfigType %d alloc fail ! "，并访问全局量 LAB_0009fe9c，根据条件分支处理。
// 名称：phy_ConfigBBWithParaFile
// 地址：0x9fe48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_ConfigBBWithParaFile(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_30;
  undefined4 local_2c;
  int local_28;
  char *local_24;

  if ((*(byte *)(param_1 + 0x2f46) & 2) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44f0);
  if (param_3 == 0) {
    iVar5 = *(int *)(iVar4 + 0x12398);
    piVar3 = (int *)(iVar4 + 0x1239c);
LAB_0009fe9c:
    pcVar2 = (char *)(iVar4 + 0xa38d);
    _rtw_memset(pcVar2,0,0x8000);
    if (piVar3 != (int *)0x0) {
      if (iVar5 == 0 && *piVar3 == 0) {
        rtw_get_phy_file_path(param_1,param_2);
        iVar5 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
        if ((iVar5 == 1) &&
           (iVar5 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar2,0x8000), 0 < iVar5)) {
          iVar1 = _rtw_zvmalloc(iVar5);
          if (iVar1 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(): ConfigType %d  alloc fail !\n",&_LC0,&_LC0,
                     "phy_ConfigBBWithParaFile",param_3);
            }
          }
          else {
            _rtw_memcpy(iVar1,pcVar2,iVar5);
            *piVar3 = iVar5;
            if (param_3 == 0) {
              *(int *)(iVar4 + 0x12398) = iVar1;
            }
            else if (param_3 == 1) {
              *(int *)(iVar4 + 0x123a0) = iVar1;
            }
          }
          goto LAB_0009ffd0;
        }
        goto LAB_0009ff26;
      }
      if (iVar5 != 0 && *piVar3 != 0) {
        _rtw_memcpy(pcVar2,iVar5);
LAB_0009ffd0:
        local_24 = pcVar2;
        pcVar2 = strsep(&local_24,"\r\n");
        if (pcVar2 == (char *)0x0) {
          return 1;
        }
        do {
          iVar5 = IsCommentString(pcVar2);
          if ((iVar5 == 0) &&
             (iVar5 = GetHexValueFromString(pcVar2,&local_28,&local_30), iVar5 != 0)) {
            if (local_28 == 0xffff) {
              return 1;
            }
            if (local_28 == 0xffe || local_28 == 0xfe) {
              rtw_msleep_os(0x32);
            }
            else if (local_28 == 0xfd) {
              rtw_mdelay_os(5);
            }
            else if (local_28 == 0xfc) {
              rtw_mdelay_os(1);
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
            iVar5 = GetHexValueFromString(pcVar2 + local_30,&local_2c,&local_30);
            if (iVar5 != 0) {
              rtw_hal_write_bbreg(param_1,local_28,0xffffffff,local_2c);
              if (local_28 == 0xa24) {
                *(undefined4 *)(iVar4 + 0x71c0) = local_2c;
              }
              rtw_udelay_os(1);
            }
          }
          pcVar2 = strsep(&local_24,"\r\n");
        } while (pcVar2 != (char *)0x0);
        return 1;
      }
    }
  }
  else {
    if (param_3 == 1) {
      iVar5 = *(int *)(iVar4 + 0x123a0);
      piVar3 = (int *)(iVar4 + 0x123a4);
      goto LAB_0009fe9c;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Unknown ConfigType!! %d\r\n",&_LC0,&_LC0,param_3);
    }
    _rtw_memset(iVar4 + 0xa38d,0,0x8000);
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"phy_ConfigBBWithParaFile");
LAB_0009ff26:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "phy_ConfigBBWithParaFile",param_2);
  }
  return 0;
}
