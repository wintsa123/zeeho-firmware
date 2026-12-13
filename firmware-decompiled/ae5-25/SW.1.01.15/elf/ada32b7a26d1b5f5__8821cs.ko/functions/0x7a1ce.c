// 功能：功能未能确认；可见对 rtw_cfg80211_indicate_scan_done、indicate_wx_scan_complete_event 的调用。
// 名称：rtw_os_indicate_scan_done
// 地址：0x7a1ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_indicate_scan_done(undefined4 param_1)

{
  rtw_cfg80211_indicate_scan_done();
  indicate_wx_scan_complete_event(param_1);
  return;
}
