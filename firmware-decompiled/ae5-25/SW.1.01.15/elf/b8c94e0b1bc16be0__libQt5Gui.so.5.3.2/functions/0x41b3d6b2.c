// 功能：构造 QTextCursor 对象。
// 名称：QTextCursor
// 地址：0x41b3d6b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::QTextCursor(QTextCursorPrivate*) */

QTextCursor * __thiscall QTextCursor::QTextCursor(QTextCursor *this,QTextCursorPrivate *param_1)

{
  int iVar1;
  QTextCursorPrivate *this_00;

  *(undefined4 *)this = 0;
  if (param_1 != (QTextCursorPrivate *)0x0) {
    FUN_41ade9bc(param_1);
    this_00 = *(QTextCursorPrivate **)this;
    *(QTextCursorPrivate **)this = param_1;
    if ((this_00 != (QTextCursorPrivate *)0x0) && (iVar1 = FUN_41ad7834(this_00), iVar1 == 0)) {
      QTextCursorPrivate::~QTextCursorPrivate(this_00);
      operator_delete(this_00);
    }
  }
  return this;
}
