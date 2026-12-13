// 功能：功能未能确认；可见调用方 QTextCursor::joinPreviousEditBlock。
// 名称：FUN_41b31004
// 地址：0x41b31004
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b31004(int *param_1,int param_2)

{
  FUN_41b30fd2();
  return *param_1 + param_2 * 0x18 + *(int *)(*param_1 + 0xc);
}
