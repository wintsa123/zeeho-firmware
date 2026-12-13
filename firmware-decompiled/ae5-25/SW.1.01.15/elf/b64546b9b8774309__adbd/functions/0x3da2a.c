// 功能：返回表达式 param_2 & *(uint *)(param_1 + 0x14) 的值。
// 名称：FUN_0003da2a
// 地址：0x3da2a
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0003da2a(int param_1,uint param_2)

{
  return param_2 & *(uint *)(param_1 + 0x14);
}
