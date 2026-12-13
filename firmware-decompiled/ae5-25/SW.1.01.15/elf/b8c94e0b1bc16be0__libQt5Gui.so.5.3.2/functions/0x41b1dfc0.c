// 功能：功能未能确认；可见调用方 QTextEngine::shapeText。
// 名称：FUN_41b1dfc0
// 地址：0x41b1dfc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1dfc0(int *param_1,int param_2)

{
  FUN_41b1df90();
  return *param_1 + param_2 * 0x1c + *(int *)(*param_1 + 0xc);
}
