// 功能：通过过程链接表转发对 QWindow::setVisible 的调用。
// 名称：setVisible
// 地址：0x41aca004
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWindow::setVisible(QWindow *this,bool param_1)

{
  setVisible(this,param_1);
  return;
}
