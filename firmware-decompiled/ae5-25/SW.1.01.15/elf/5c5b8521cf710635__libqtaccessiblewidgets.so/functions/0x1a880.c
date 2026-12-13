// 功能：通过过程链接表转发对 QTextCursor::removeSelectedText 的调用。
// 名称：removeSelectedText
// 地址：0x1a880
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextCursor::removeSelectedText(void)

{
  removeSelectedText();
  return;
}
