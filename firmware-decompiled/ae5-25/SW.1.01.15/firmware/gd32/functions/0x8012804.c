// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_08012804
// 地址：0x8012804
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08012804(uint param_1)

{
  return *(uint *)(&DAT_40021000 + (param_1 >> 6)) >> (param_1 & 0x1f) & 1;
}
