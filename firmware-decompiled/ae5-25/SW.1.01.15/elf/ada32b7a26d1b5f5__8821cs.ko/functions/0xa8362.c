// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：rtw_acs_version_dump
// 地址：0xa8362
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_version_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC0,3,param_3,rtw_drv_log_level,param_4);
    }
  }
  else {
    seq_printf(param_1,"RTK_ACS VER_%d\n",3);
  }
  return;
}
