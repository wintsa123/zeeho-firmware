// 功能：返回表达式 (*(int *)(param_1 + 0x43e4) - 3U & 0xfffffffd) == 0 的值。
// 名称：rtw_cfg80211_is_p2p_scan
// 地址：0x83ad2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_is_p2p_scan(int param_1)

{
  return (*(int *)(param_1 + 0x43e4) - 3U & 0xfffffffd) == 0;
}
