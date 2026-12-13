// 功能：返回表达式 (uint)*(byte *)(param_1 + (param_2 >> 3)) & 1 << (param_2 & 7) 的值。
// 名称：FUN_0009499c
// 地址：0x9499c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009499c(int param_1,uint param_2)

{
  return (uint)*(byte *)(param_1 + (param_2 >> 3)) & 1 << (param_2 & 7);
}
