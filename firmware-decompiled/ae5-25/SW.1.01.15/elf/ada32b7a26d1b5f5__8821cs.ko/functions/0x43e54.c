// 功能：功能未能确认；可见对 rtw_hal_set_hwreg、printk 的调用。
// 名称：rtw_exec_lps
// 地址：0x43e54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_exec_lps(int param_1,int param_2)

{
  undefined1 local_9;

  local_9 = (undefined1)param_2;
  if (param_2 == 0) {
    rtw_hal_set_hwreg(param_1,0x24,&local_9);
    rtw_hal_set_hwreg(param_1,0x69,&local_9);
  }
  else if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): It can\'t execute LPS without Wi-Fi connection!\n",&_LC0,&_LC0,
             "rtw_exec_lps",*(undefined4 *)(param_1 + 0x46a4));
    }
  }
  else {
    rtw_hal_set_hwreg(param_1,0x24,&local_9);
  }
  return;
}
