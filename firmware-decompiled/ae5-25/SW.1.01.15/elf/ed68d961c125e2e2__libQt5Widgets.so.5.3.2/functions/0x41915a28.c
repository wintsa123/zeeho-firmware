// 功能：实现 centerCursor：处理相关业务逻辑；调用 QPlainTextEdit::centerCursor、textCursor、QTextCursor::position、FUN_4191561e、QTextCursor::~QTextCursor，返回处理结果。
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
