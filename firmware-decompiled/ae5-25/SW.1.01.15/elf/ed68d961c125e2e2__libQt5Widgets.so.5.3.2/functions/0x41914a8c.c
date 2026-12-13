// 功能：功能未能确认；可见对 document、QTextDocument::blockCount 的调用。
// 名称：blockCount
// 地址：0x41914a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::blockCount() const */

void __thiscall QPlainTextEdit::blockCount(QPlainTextEdit *this)

{
  document(this);
  QTextDocument::blockCount();
  return;
}
