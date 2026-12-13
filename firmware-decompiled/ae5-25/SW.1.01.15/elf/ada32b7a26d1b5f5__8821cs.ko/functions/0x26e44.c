// 功能：功能未能确认；可见对 _rtw_free_network_nolock、rtw_cfg80211_unlink_bss 的调用。
// 名称：rtw_free_network_nolock
// 地址：0x26e44
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_network_nolock(int param_1,undefined4 param_2)

{
  _rtw_free_network_nolock(param_1 + 0x18);
  rtw_cfg80211_unlink_bss(param_1,param_2);
  return;
}
