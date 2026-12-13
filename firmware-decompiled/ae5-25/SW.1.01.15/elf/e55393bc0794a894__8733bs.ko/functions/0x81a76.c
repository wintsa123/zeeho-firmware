// 功能：返回表达式 *(int *)(param_1 + 0x4080) != 0 的值。
// 名称：rtw_cfg80211_is_ro_ch_once
// 地址：0x81a76
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_is_ro_ch_once(int param_1)

{
  return *(int *)(param_1 + 0x4080) != 0;
}
