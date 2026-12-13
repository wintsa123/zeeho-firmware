// 功能：通过过程链接表转发对 QAccessibleWidget::parent 的调用。
// 名称：parent
// 地址：0x1a0f8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAccessibleWidget::parent(void)

{
  parent();
  return;
}
