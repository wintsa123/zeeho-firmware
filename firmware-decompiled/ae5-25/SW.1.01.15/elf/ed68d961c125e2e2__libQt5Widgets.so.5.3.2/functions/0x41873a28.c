// 功能：返回表达式 *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) 的值。
// 名称：FUN_41873a28
// 地址：0x41873a28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41873a28(int *param_1)

{
  return *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
}
