// 功能：功能未能确认；可见对 _rtw_get_current_time 的调用。
// 名称：rtw_cfg80211_set_last_ro_ch_time
// 地址：0x83aa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_set_last_ro_ch_time(int param_1)

{
  int iVar1;

  iVar1 = _rtw_get_current_time();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40e8) = 1;
  }
  else {
    *(int *)(param_1 + 0x40e8) = iVar1;
  }
  return;
}
