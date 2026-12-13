// 功能：功能未能确认；可见调用方 QTextEngine::positionAfterVisualMovement。
// 名称：FUN_41b1e27a
// 地址：0x41b1e27a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1e27a(int *param_1,int param_2)

{
  FUN_41b1e248();
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 4;
}
