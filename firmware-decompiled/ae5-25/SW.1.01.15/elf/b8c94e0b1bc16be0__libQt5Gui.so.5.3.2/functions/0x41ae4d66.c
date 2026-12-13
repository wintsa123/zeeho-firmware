// 功能：QWindow：设置 MaximumHeight。
// 名称：setMaximumHeight
// 地址：0x41ae4d66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMaximumHeight(int) */

void __thiscall QWindow::setMaximumHeight(QWindow *this,int param_1)

{
  QWindow *pQStack_18;
  int local_14;

  pQStack_18 = this;
  local_14 = param_1;
  maximumSize();
  local_14 = param_1;
  setMaximumSize(this,(QSize *)&pQStack_18);
  return;
}
