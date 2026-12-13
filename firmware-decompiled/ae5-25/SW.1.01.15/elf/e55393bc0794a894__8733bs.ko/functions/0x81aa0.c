// 功能：将调用转交给 _rtw_get_passing_time_ms。
// 名称：rtw_cfg80211_get_last_ro_ch_passing_ms
// 地址：0x81aa0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_get_last_ro_ch_passing_ms(int param_1)

{
  _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x4080));
  return;
}
