// 功能：返回表达式 *(int *)(*param_1 + 8) + *(int *)(param_1[2] + param_2 * 4) 的值。
// 名称：FUN_0003a67c
// 地址：0x3a67c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003a67c(int *param_1,int param_2)

{
  return *(int *)(*param_1 + 8) + *(int *)(param_1[2] + param_2 * 4);
}
