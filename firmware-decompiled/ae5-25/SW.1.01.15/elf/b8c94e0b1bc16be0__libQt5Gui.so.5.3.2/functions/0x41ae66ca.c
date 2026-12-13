// 功能：功能未能确认；可见对 QWindow::geometry 的调用。
// 名称：FUN_41ae66ca
// 地址：0x41ae66ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ae66ca(undefined4 param_1,undefined4 param_2)

{
  QWindow::geometry();
  return param_2;
}
