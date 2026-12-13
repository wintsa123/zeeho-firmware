// 功能：功能未能确认。
// 名称：rtw_dec_to_roam
// 地址：0x2a736
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dec_to_roam(int param_1)

{
  *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
  return;
}
