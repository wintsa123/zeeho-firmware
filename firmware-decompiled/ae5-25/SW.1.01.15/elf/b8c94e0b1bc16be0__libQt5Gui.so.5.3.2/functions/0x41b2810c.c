// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor 的调用。
// 名称：redo
// 地址：0x41b2810c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::redo(QTextCursor*) */

void QTextDocument::redo(QTextCursor *param_1)

{
  int iVar1;
  QTextCursor *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QTextCursor aQStack_14 [4];

  iVar1 = FUN_41b2fa40(*(undefined4 *)(param_1 + 4),0,in_r2,in_r3,param_1);
  if ((in_r1 != (QTextCursor *)0x0) && (-1 < iVar1)) {
    QTextCursor::QTextCursor(aQStack_14,(QTextDocument *)param_1);
    QTextCursor::operator=(in_r1,aQStack_14);
    QTextCursor::~QTextCursor(aQStack_14);
    QTextCursor::setPosition();
  }
  return;
}
