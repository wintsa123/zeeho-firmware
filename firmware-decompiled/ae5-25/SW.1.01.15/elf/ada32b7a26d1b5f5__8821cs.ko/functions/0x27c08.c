// 功能：功能未能确认；可见对 printk、rtw_os_indicate_scan_done 的调用。
// 名称：rtw_indicate_scan_done
// 地址：0x27c08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_scan_done(int param_1,undefined4 param_2)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done",
           *(undefined4 *)(param_1 + 0x46a4));
  }
  rtw_os_indicate_scan_done(param_1,param_2);
  return;
}
