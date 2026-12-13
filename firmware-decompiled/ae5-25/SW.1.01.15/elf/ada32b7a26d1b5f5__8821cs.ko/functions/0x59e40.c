// 功能：功能未能确认。
// 名称：rtw_is_xmit_blocked
// 地址：0x59e40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_xmit_blocked(int param_1)

{
  return *(char *)(*(int *)(param_1 + 0x14) + 0xb70) != '\0';
}
