// 功能：QWindow：设置 MinimumWidth。
// 名称：setMinimumWidth
// 地址：0x41ae4ca4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMinimumWidth(int) */

void __thiscall QWindow::setMinimumWidth(QWindow *this,int param_1)

{
  QWindow *local_18;
  int iStack_14;

  local_18 = this;
  iStack_14 = param_1;
  minimumSize();
  local_18 = (QWindow *)param_1;
  setMinimumSize(this,(QSize *)&local_18);
  return;
}
