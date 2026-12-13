// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：rtw_odm_adaptivity_en_msg
// 地址：0x609ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_en_msg(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      cVar1 = *(char *)(param_2 + 0x2f4a);
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      printk("%s%sRTW: RTW_ADAPTIVITY_EN_",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      cVar1 = *(char *)(param_2 + 0x2f4a);
      if (cVar1 == '\0') {
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC6);
        return;
      }
    }
    if (cVar1 == '\x01') {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk(&_LC8);
      return;
    }
  }
  else {
    seq_printf(param_1,"RTW_ADAPTIVITY_EN_");
    cVar1 = *(char *)(param_2 + 0x2f4a);
    if (cVar1 == '\0') {
      seq_printf(param_1,"DISABLE\n");
      return;
    }
    if (cVar1 == '\x01') {
      seq_printf(param_1,"ENABLE\n");
      return;
    }
  }
  if (cVar1 == '\x02') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC10);
      }
    }
    else {
      seq_printf(param_1,"AUTO\n");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC12);
    }
  }
  else {
    seq_printf(param_1,"INVALID\n");
  }
  return;
}
