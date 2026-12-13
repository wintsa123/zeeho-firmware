// 功能：返回表达式 *param_1 + param_2 * 0x9c + *(int *)(*param_1 + 0xc) 的值。
// 名称：FUN_41b34418
// 地址：0x41b34418
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b34418(int *param_1,int param_2)

{
  return *param_1 + param_2 * 0x9c + *(int *)(*param_1 + 0xc);
}
