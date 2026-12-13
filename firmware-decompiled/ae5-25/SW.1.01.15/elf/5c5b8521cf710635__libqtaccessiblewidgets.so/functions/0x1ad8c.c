// 功能：通过过程链接表转发对 QWidget::windowTitle 的调用。
// 名称：windowTitle
// 地址：0x1ad8c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::windowTitle(void)

{
  windowTitle();
  return;
}
