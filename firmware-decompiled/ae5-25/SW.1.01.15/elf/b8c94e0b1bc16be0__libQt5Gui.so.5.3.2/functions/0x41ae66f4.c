// 功能：功能未能确认；可见对 QWindow::geometry 的调用。
// 名称：FUN_41ae66f4
// 地址：0x41ae66f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae66f4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  QWindow::geometry();
  return (param_4 - param_2) + 1;
}
