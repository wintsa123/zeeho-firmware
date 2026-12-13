// 功能：通过过程链接表转发对 QWindow::setGeometry 的调用。
// 名称：setGeometry
// 地址：0x4185f540
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::setGeometry(QRect *param_1)

{
  setGeometry(param_1);
  return;
}
