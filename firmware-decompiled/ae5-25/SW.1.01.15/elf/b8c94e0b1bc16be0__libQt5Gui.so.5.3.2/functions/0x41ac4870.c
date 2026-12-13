// 功能：通过过程链接表转发对 QWindow::setMinimumSize 的调用。
// 名称：setMinimumSize
// 地址：0x41ac4870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWindow::setMinimumSize(QWindow *this,QSize *param_1)

{
  setMinimumSize(this,param_1);
  return;
}
