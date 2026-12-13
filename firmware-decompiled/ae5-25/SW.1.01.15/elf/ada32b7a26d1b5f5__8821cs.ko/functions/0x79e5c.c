// 功能：功能未能确认。
// 名称：rtw_remainder_len
// 地址：0x79e5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_remainder_len(int param_1)

{
  return (*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0x10);
}
