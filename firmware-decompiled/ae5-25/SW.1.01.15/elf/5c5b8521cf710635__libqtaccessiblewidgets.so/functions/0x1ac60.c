// 功能：通过过程链接表转发对 QDockWidget::titleBarWidget 的调用。
// 名称：titleBarWidget
// 地址：0x1ac60
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDockWidget::titleBarWidget(void)

{
  titleBarWidget();
  return;
}
