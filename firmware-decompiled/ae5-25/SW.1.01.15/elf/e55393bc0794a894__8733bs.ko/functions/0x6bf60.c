// 功能：功能未能确认；可见对 printk、rtw_dev_remove 的调用。
// 名称：rtw_dev_shutdown
// 地址：0x6bf60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dev_shutdown(int param_1)

{
  if (param_1 + -8 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ==> %s !\n",&_LC0,&_LC0,"rtw_dev_shutdown");
    }
    rtw_dev_remove(param_1 + -8);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: <== %s !\n",&_LC0,&_LC0,"rtw_dev_shutdown");
    }
  }
  return;
}
