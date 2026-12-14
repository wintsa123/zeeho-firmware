// 功能：实现 undo：处理相关业务逻辑；调用 QTextDocument::undo、FUN_41b2fa40、QTextCursor::QTextCursor、QTextCursor::~QTextCursor、QTextCursor::setPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：undo
// 地址：0x41b280d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::undo(QTextCursor*) */

void QTextDocument::undo(QTextCursor *param_1)

{
  int iVar1;
  QTextCursor *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QTextCursor aQStack_14 [4];

  iVar1 = FUN_41b2fa40(*(undefined4 *)(param_1 + 4),1,in_r2,in_r3,param_1);
  if ((in_r1 != (QTextCursor *)0x0) && (-1 < iVar1)) {
    QTextCursor::QTextCursor(aQStack_14,(QTextDocument *)param_1);
    QTextCursor::operator=(in_r1,aQStack_14);
    QTextCursor::~QTextCursor(aQStack_14);
    QTextCursor::setPosition();
  }
  return;
}
