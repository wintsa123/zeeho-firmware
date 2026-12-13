// 功能：功能未能确认；可见对 printk 的调用。
// 名称：cfg80211_rtw_set_default_mgmt_key
// 地址：0x790a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_set_default_mgmt_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(%s) key_index=%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_default_mgmt_key",param_2,
         param_3);
  return 0;
}
