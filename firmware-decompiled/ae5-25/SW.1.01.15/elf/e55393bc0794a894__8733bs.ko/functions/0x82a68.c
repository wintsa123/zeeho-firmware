// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_cfgvendor_detach
// 地址：0x82a68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfgvendor_detach(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Vendor: Unregister RTW cfg80211 vendor interface\n",&_LC0,&_LC0);
  }
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  return;
}
