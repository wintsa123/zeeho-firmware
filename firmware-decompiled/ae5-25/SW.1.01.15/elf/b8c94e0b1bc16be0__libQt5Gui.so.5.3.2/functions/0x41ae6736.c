// 功能：功能未能确认；可见对 QWindow::geometry 的调用。
// 名称：FUN_41ae6736
// 地址：0x41ae6736
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae6736(int param_1,undefined4 param_2)

{
  QWindow::geometry();
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  return param_1;
}
