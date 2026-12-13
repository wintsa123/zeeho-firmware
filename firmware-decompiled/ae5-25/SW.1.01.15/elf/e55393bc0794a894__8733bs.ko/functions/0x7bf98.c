// 功能：功能未能确认；可见对 printk、rtw_stop_ap_cmd 的调用。
// 名称：cfg80211_rtw_stop_ap
// 地址：0x7bf98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_stop_ap(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_stop_ap",param_2);
  }
  rtw_stop_ap_cmd(uVar1,2);
  return 0;
}
