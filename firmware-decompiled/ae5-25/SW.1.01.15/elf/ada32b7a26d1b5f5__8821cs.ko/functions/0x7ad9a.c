// 功能：功能未能确认；可见对 printk、_rtw_memset 的调用。
// 名称：cfg80211_rtw_flush_pmksa
// 地址：0x7ad9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cfg80211_rtw_flush_pmksa(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_flush_pmksa",param_2);
  }
  _rtw_memset(iVar1 + 0x25ec,0,0x400);
  *(undefined1 *)(iVar1 + 0x29ec) = 0;
  return;
}
