// 功能：返回表达式 param_1 >> 8 | (param_1 & 0xff) << 8 的值。
// 名称：FUN_00030e58
// 地址：0x30e58
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00030e58(uint param_1)

{
  return param_1 >> 8 | (param_1 & 0xff) << 8;
}
