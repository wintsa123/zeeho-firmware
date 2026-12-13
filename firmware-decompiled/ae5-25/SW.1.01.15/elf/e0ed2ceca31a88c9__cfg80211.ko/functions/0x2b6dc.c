// 功能：功能未能确认。
// 名称：cfg80211_wext_giwpower
// 地址：0x2b6dc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwpower(int param_1,undefined4 param_2,int param_3)

{
  *(byte *)(param_3 + 5) = *(byte *)(*(int *)(param_1 + 0x1cc) + 0xb2) ^ 1;
  return 0;
}
