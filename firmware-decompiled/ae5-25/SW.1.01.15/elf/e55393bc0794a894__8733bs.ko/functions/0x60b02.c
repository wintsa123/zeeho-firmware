// 功能：实现 rtw_odm_adaptivity_mode_msg：处理相关业务逻辑；调用 printk、seq_printf，使用字符串 "%s%sRTW: RTW_ADAPTIVITY_MODE_"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_adaptivity_mode_msg
// 地址：0x60b02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_mode_msg(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (*(char *)(param_2 + 0x2f4a) != '\x01') {
    return;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      cVar1 = *(char *)(param_2 + 0x2f4b);
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      printk("%s%sRTW: RTW_ADAPTIVITY_MODE_",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      cVar1 = *(char *)(param_2 + 0x2f4b);
      if (cVar1 == '\0') {
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC16);
        return;
      }
    }
    if (cVar1 == '\x01') {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk(&_LC18);
      return;
    }
  }
  else {
    seq_printf(param_1,"RTW_ADAPTIVITY_MODE_");
    if (*(char *)(param_2 + 0x2f4b) == '\0') {
      seq_printf(param_1,"NORMAL\n");
      return;
    }
    if (*(char *)(param_2 + 0x2f4b) == '\x01') {
      seq_printf(param_1,"CARRIER_SENSE\n");
      return;
    }
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC12);
    }
  }
  else {
    seq_printf(param_1,"INVALID\n");
  }
  return;
}
