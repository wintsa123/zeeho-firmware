// 功能：通过过程链接表转发对 QStackedWidget::currentIndex 的调用。
// 名称：currentIndex
// 地址：0x1a328
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QStackedWidget::currentIndex(void)

{
  currentIndex();
  return;
}
