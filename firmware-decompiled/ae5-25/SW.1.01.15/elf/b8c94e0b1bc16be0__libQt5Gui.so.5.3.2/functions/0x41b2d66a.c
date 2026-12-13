// 功能：功能未能确认；可见对 QTextEngine::invalidate 的调用。
// 名称：FUN_41b2d66a
// 地址：0x41b2d66a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d66a(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
    return;
  }
  QTextEngine::invalidate((QTextEngine *)**(undefined4 **)(param_1 + 0x2c));
  return;
}
