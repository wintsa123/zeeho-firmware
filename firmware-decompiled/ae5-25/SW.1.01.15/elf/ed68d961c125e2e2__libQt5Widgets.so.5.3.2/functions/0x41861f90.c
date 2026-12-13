// 功能：通过过程链接表转发对 QWindow::setParent 的调用。
// 名称：setParent
// 地址：0x41861f90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::setParent(QWindow *param_1)

{
  setParent(param_1);
  return;
}
