// 功能：返回表达式 *(int *)(param_1 + 0x58) != param_1 + 0x58 的值。
// 名称：FUN_0007ec52
// 地址：0x7ec52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0007ec52(int param_1)

{
  return *(int *)(param_1 + 0x58) != param_1 + 0x58;
}
