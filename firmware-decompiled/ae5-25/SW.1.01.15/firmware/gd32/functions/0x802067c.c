// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_0802067c
// 地址：0x802067c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802067c(uint param_1,int param_2)

{
  return (int)(uint)*(byte *)(param_2 + ((param_1 & 0x7ff) >> 3)) >> (param_1 & 7) & 1;
}
