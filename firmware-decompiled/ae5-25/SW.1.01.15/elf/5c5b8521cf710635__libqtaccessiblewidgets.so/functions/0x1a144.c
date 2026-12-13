// 功能：通过过程链接表转发对 QTextCursor::hasSelection 的调用。
// 名称：hasSelection
// 地址：0x1a144
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextCursor::hasSelection(void)

{
  hasSelection();
  return;
}
