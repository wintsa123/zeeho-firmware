// 功能：功能未能确认；可见对 textCursor、QTextCursor::position 的调用。
// 名称：centerCursor
// 地址：0x41915a28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::centerCursor() */

void QPlainTextEdit::centerCursor(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  QPlainTextEdit aQStack_14 [8];

  uVar2 = *(undefined4 *)(in_r0 + 4);
  textCursor(aQStack_14);
  uVar1 = QTextCursor::position();
  FUN_4191561e(uVar2,uVar1,1);
  QTextCursor::~QTextCursor((QTextCursor *)aQStack_14);
  return;
}
