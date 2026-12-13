// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x14) 的值。
// 名称：FUN_00045482
// 地址：0x45482
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045482(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x14);
}
