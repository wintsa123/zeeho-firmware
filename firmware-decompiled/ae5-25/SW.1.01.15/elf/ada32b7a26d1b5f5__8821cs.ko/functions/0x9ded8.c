// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_regsty_get_target_tx_power
// 地址：0x9ded8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_regsty_get_target_tx_power(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (param_3 < 4) {
    if (param_2 < 2) {
      if ((param_4 < 10) && (param_2 != 1 || param_4 != 0)) {
        if (param_2 == 0) {
          iVar1 = (int)*(char *)(param_3 * 10 + iVar1 + param_4 + 0x2f45);
        }
        else {
          iVar1 = (int)*(char *)(iVar1 + param_3 * 9 + param_4 + 0x2f6c);
        }
      }
      else if (rtw_drv_log_level == 0) {
        iVar1 = -1;
      }
      else {
        printk("%s%sRTW: %s invalid RateSection:%d in Band:%d, RfPath:%d\n",&_LC0,&_LC0,
               "rtw_regsty_get_target_tx_power",param_4,param_2,param_3);
        iVar1 = -1;
      }
    }
    else {
      iVar1 = -1;
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s invalid Band:%d\n",&_LC0,&_LC0,"rtw_regsty_get_target_tx_power",param_2)
        ;
        iVar1 = -1;
      }
    }
  }
  else {
    iVar1 = -1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s invalid RfPath:%d\n",&_LC0,&_LC0,"rtw_regsty_get_target_tx_power",param_3)
      ;
      iVar1 = -1;
    }
  }
  return iVar1;
}
