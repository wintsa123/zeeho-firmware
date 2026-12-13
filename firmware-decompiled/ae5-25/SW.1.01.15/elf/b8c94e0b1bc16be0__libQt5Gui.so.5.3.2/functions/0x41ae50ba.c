// 功能：QWindow：设置 位置。
// 名称：setPosition
// 地址：0x41ae50ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setPosition(int, int) */

void __thiscall QWindow::setPosition(QWindow *this,int param_1,int param_2)

{
  int local_10;
  int iStack_c;
  int iStack_8;

  local_10 = param_1;
  iStack_c = param_2;
  iStack_8 = param_2;
  setPosition(this,(QPoint *)&local_10);
  return;
}
