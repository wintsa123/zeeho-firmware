// 功能：实现 rtw_ap_parse_sta_multi_ap_ie：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0xbdc、0xfffeffff。
// 名称：rtw_ap_parse_sta_multi_ap_ie
// 地址：0x54d14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_multi_ap_ie(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0xbdc) = *(uint *)(param_2 + 0xbdc) & 0xfffeffff;
  return;
}
