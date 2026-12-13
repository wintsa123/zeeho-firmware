// 功能：返回表达式 *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1 的值。
// 名称：FUN_08012400
// 地址：0x8012400
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08012400(int param_1,uint param_2)

{
  return *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1;
}
