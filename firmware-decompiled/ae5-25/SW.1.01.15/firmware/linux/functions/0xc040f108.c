// 功能：seq 迭代器自增辅助：将 64 位位置计数加一并处理进位
// 名称：c_next
// 地址：0xc040f108
// 组件：Linux
// 反编译器：Ghidra 12.2

void c_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
