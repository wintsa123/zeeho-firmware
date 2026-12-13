// 功能：返回表达式 *(int *)(param_1 + 4) + 4 的值。
// 名称：FUN_00061884
// 地址：0x61884
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00061884(int param_1)

{
  return *(int *)(param_1 + 4) + 4;
}
