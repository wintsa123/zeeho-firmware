// 功能：返回表达式 *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) 的值。
// 名称：FUN_41913442
// 地址：0x41913442
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41913442(int *param_1)

{
  return *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
}
