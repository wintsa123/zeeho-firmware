// 功能：通过过程链接表转发对 QTextCursor::insertText 的调用。
// 名称：insertText
// 地址：0x1a744
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextCursor::insertText(QString *param_1)

{
  insertText(param_1);
  return;
}
