// 功能：实现 phy_ConfigMACWithParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、_rtw_zvmalloc，使用字符串 "%s%sRTW: %s mac_reg alloc fail ! "，并访问全局量 LAB_0009fdb2，根据条件分支处理。
// 名称：phy_ConfigMACWithParaFile
// 地址：0x9fc96
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_ConfigMACWithParaFile(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  char *local_1c;

  if ((*(byte *)(param_1 + 0x2f46) & 1) == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x44f0);
  pcVar4 = (char *)(iVar3 + 0xa38d);
  _rtw_memset(pcVar4,0,0x8000);
  if (*(int *)(iVar3 + 0x12394) == 0) {
    if (*(int *)(iVar3 + 0x12390) == 0) {
      rtw_get_phy_file_path(param_1,param_2);
      iVar1 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
      if ((iVar1 == 1) &&
         (iVar1 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar4,0x8000), 0 < iVar1)) {
        iVar2 = _rtw_zvmalloc(iVar1);
        *(int *)(iVar3 + 0x12390) = iVar2;
        if (iVar2 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s mac_reg alloc fail !\n",&_LC0,&_LC0,"phy_ConfigMACWithParaFile");
          }
        }
        else {
          _rtw_memcpy(iVar2,pcVar4,iVar1);
          *(int *)(iVar3 + 0x12394) = iVar1;
        }
        goto LAB_0009fdb2;
      }
      goto LAB_0009fd0e;
    }
  }
  else if (*(int *)(iVar3 + 0x12390) != 0) {
    _rtw_memcpy(pcVar4);
LAB_0009fdb2:
    local_1c = pcVar4;
    pcVar4 = strsep(&local_1c,"\r\n");
    if (pcVar4 == (char *)0x0) {
      return 1;
    }
    do {
      iVar3 = IsCommentString(pcVar4);
      if ((iVar3 == 0) && (iVar3 = GetHexValueFromString(pcVar4,&local_20,&local_28), iVar3 != 0)) {
        if (local_20 == 0xffff) {
          return 1;
        }
        iVar3 = GetHexValueFromString(pcVar4 + local_28,local_24,&local_28);
        if (iVar3 != 0) {
          _rtw_write8(param_1,local_20,local_24[0]);
        }
      }
      pcVar4 = strsep(&local_1c,"\r\n");
    } while (pcVar4 != (char *)0x0);
    return 1;
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"phy_ConfigMACWithParaFile");
LAB_0009fd0e:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "phy_ConfigMACWithParaFile",param_2);
  }
  return 0;
}
