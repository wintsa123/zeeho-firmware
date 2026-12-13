// 功能：通过过程链接表转发对 QLineEdit::selectedText 的调用。
// 名称：selectedText
// 地址：0x1a094
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLineEdit::selectedText(void)

{
  selectedText();
  return;
}
