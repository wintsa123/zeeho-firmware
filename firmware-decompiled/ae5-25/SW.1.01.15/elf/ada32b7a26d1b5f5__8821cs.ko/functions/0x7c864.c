// 功能：功能未能确认；可见对 printk、rtw_set_to_roam 的调用。
// 名称：cfg80211_rtw_disconnect
// 地址：0x7c864
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_disconnect(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) - Start to Disconnect\n",&_LC1,&_LC1,"cfg80211_rtw_disconnect",param_2);
  }
  rtw_set_to_roam(uVar1,0);
  FUN_0007c7dc(param_1,param_2);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) return 0\n",&_LC1,&_LC1,"cfg80211_rtw_disconnect",param_2);
  }
  return 0;
}
