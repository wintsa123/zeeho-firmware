// 功能：返回表达式 *(int *)(param_1 + 0x20) + 0x23U & 0xfffffffc 的值。
// 名称：FUN_0007ec48
// 地址：0x7ec48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0007ec48(int param_1)

{
  return *(int *)(param_1 + 0x20) + 0x23U & 0xfffffffc;
}
