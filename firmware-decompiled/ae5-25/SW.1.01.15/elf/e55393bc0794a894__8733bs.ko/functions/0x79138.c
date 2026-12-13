// 功能：功能未能确认；可见对 printk 的调用。
// 名称：cfg80211_rtw_set_wiphy_params
// 地址：0x79138
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_set_wiphy_params(void)

{
  undefined4 in_r3;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"cfg80211_rtw_set_wiphy_params",in_r3);
  }
  return 0;
}
