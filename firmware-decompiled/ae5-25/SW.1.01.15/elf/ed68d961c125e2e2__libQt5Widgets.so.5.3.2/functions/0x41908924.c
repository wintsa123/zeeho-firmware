// 功能：返回表达式 *(int *)(*(int *)(param_1 + 8) + 0xc) != 0 的值。
// 名称：FUN_41908924
// 地址：0x41908924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41908924(int param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0xc) != 0;
}
