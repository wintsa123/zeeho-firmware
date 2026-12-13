// 功能：返回表达式 (*(byte *)(*param_1 + 7) & 7) >> 1 的值。
// 名称：FUN_0002f348
// 地址：0x2f348
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002f348(int *param_1)

{
  return (*(byte *)(*param_1 + 7) & 7) >> 1;
}
