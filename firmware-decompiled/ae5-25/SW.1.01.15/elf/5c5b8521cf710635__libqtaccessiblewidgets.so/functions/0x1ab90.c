// 功能：通过过程链接表转发对 QTextBlock::layout 的调用。
// 名称：layout
// 地址：0x1ab90
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextBlock::layout(void)

{
  layout();
  return;
}
