// 功能：功能未能确认；可见对 QWindow::geometry 的调用。
// 名称：FUN_41ae66dc
// 地址：0x41ae66dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae66dc(int param_1,undefined4 param_2,int param_3)

{
  QWindow::geometry();
  return (param_3 - param_1) + 1;
}
