// 功能：返回表达式 *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4 的值。
// 名称：FUN_41986a30
// 地址：0x41986a30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41986a30(int *param_1,int param_2)

{
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
