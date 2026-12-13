// 功能：通过过程链接表转发对 QTextCursor::selectedText 的调用。
// 名称：selectedText
// 地址：0x1a954
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextCursor::selectedText(void)

{
  selectedText();
  return;
}
