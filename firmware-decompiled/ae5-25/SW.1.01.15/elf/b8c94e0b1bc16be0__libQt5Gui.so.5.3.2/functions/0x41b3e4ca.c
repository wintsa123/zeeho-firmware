// 功能：功能未能确认；可见对 insertBlock、createList 的调用。
// 名称：insertList
// 地址：0x41b3e4ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertList(QTextListFormat const&) */

void __thiscall QTextCursor::insertList(QTextCursor *this,QTextListFormat *param_1)

{
  insertBlock();
  createList(this,param_1);
  return;
}
