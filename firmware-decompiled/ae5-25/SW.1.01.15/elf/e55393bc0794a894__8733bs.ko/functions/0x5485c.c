// 功能：功能未能确认。
// 名称：rtw_ap_parse_sta_multi_ap_ie
// 地址：0x5485c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_multi_ap_ie(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) & 0xfffeffff;
  return;
}
