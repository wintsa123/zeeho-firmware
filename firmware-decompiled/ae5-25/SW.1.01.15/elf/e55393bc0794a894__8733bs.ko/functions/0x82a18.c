// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_cfgvendor_attach
// 地址：0x82a18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfgvendor_attach(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Register RTW cfg80211 vendor cmd(0x%x) interface\n",&_LC0,&_LC0,0x67);
  }
  *(undefined **)(param_1 + 0x230) = &DAT_001213ec;
  *(undefined4 *)(param_1 + 0x238) = 2;
  *(char **)(param_1 + 0x234) = "rtw_build_wiphy_regd";
  *(undefined4 *)(param_1 + 0x23c) = 0;
  return;
}
