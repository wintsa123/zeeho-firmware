// 功能：返回表达式 *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc)) 的值。
// 名称：FUN_41b4698e
// 地址：0x41b4698e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_41b4698e(int param_1,int param_2)

{
  return *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc));
}
