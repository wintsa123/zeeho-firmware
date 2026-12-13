// 功能：功能未能确认；可见对 printk、rtw_cfg80211_indicate_scan_done 的调用。
// 名称：rtw_wdev_unregister
// 地址：0x82594
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wdev_unregister(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(wdev=%p)\n",&_LC1,&_LC1,"rtw_wdev_unregister",param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x480);
    rtw_cfg80211_indicate_scan_done(iVar1,1);
    if (*(int *)(param_1 + 0x8c) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) clear current_bss by cfg80211_disconnected\n",&_LC1,&_LC1,
               "rtw_wdev_unregister",*(undefined4 *)(iVar1 + 0x463c));
      }
      rtw_cfg80211_indicate_disconnect(iVar1,0,1);
    }
    if (*(int *)(iVar1 + 0x46f4) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, unregister monitor interface\n",&_LC1,&_LC1,"rtw_wdev_unregister");
      }
      unregister_netdev(*(undefined4 *)(iVar1 + 0x46f4));
    }
  }
  return;
}
