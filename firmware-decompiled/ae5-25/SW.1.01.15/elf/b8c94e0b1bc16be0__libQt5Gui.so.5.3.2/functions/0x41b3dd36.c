// 功能：构造 QTextCursor 对象。
// 名称：QTextCursor
// 地址：0x41b3dd36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::QTextCursor(QTextDocument*) */

QTextCursor * __thiscall QTextCursor::QTextCursor(QTextCursor *this,QTextDocument *param_1)

{
  QTextDocumentPrivate *pQVar1;
  QTextCursorPrivate *this_00;

  pQVar1 = (QTextDocumentPrivate *)QTextDocument::docHandle(param_1);
  this_00 = operator_new(0x20);
  QTextCursorPrivate::QTextCursorPrivate(this_00,pQVar1);
  FUN_41b3f8ea(this,this_00);
  return this;
}
