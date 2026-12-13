// 功能：功能未能确认；函数体调用了 FUN_4194b314。
// 名称：FUN_4194b346
// 地址：0x4194b346
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194b346(int *param_1,int param_2)

{
  FUN_4194b314();
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 8;
}
