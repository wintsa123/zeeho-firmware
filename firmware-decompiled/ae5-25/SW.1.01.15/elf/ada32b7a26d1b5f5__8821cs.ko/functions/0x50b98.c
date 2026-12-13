// 功能：将调用转交给 rtw_ap_set_sta_key。
// 名称：rtw_ap_set_pairwise_key
// 地址：0x50b98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_set_pairwise_key(undefined4 param_1,int param_2)

{
  rtw_ap_set_sta_key(param_1,param_2 + 0x21,*(undefined1 *)(param_2 + 0x214),param_2 + 600,0,0);
  return;
}
