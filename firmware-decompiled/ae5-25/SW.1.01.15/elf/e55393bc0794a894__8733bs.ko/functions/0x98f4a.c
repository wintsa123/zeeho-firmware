// 功能：功能未能确认；可见对 printk 的调用。
// 名称：FUN_00098f4a
// 地址：0x98f4a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_00098f4a(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;

  if (param_1 == 0) {
    iVar2 = (int)(char)((char)param_2 + -1);
  }
  else {
    if (param_1 != 1) {
      if (rtw_drv_log_level == 0) {
        return -1;
      }
      printk("%s%sRTW: Invalid Band %d in %s\n",&_LC0,&_LC0,param_1,
             "phy_GetChannelIndexOfTxPowerLimit");
      goto LAB_00098f9a;
    }
    iVar2 = -1;
    pbVar3 = op_chs_of_cch_5g_by_bw + 0x1f;
    do {
      pbVar1 = pbVar3 + 1;
      if (*pbVar1 == param_2) {
        iVar2 = (int)(char)((char)pbVar3 + '9');
      }
      pbVar3 = pbVar1;
    } while (pbVar1 != center_ch_5g_all + 0x30);
  }
  if (iVar2 != -1) {
    return iVar2;
  }
LAB_00098f9a:
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: Invalid Channel %d of Band %d in %s\n",&_LC0,&_LC0,param_2,param_1,
           "phy_GetChannelIndexOfTxPowerLimit");
  }
  return -1;
}
