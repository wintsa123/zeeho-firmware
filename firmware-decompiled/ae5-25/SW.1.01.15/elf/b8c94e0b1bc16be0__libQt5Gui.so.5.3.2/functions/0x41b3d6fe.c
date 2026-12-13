// 功能：析构 QTextCursor 对象。
// 名称：~QTextCursor
// 地址：0x41b3d6fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::~QTextCursor() */

QTextCursor * __thiscall QTextCursor::~QTextCursor(QTextCursor *this)

{
  int iVar1;
  QTextCursorPrivate *this_00;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (this_00 = *(QTextCursorPrivate **)this, this_00 != (QTextCursorPrivate *)0x0)) {
    QTextCursorPrivate::~QTextCursorPrivate(this_00);
    operator_delete(this_00);
  }
  return this;
}
