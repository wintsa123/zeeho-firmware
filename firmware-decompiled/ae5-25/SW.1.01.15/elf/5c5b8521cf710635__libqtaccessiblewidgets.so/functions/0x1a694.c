// 功能：通过过程链接表转发对 QAbstractScrollArea::viewport 的调用。
// 名称：viewport
// 地址：0x1a694
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractScrollArea::viewport(void)

{
  viewport();
  return;
}
