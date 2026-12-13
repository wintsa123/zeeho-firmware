// 功能：通过过程链接表转发对 QTextCursor::insertText 的调用。
// 名称：insertText
// 地址：0x41ac6edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTextCursor::insertText(QTextCursor *this,QString *param_1,QTextCharFormat *param_2)

{
  insertText(this,param_1,param_2);
  return;
}
