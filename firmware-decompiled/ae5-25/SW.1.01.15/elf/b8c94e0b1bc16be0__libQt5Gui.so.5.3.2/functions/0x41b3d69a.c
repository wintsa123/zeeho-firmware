// 功能：析构 QTextCursorPrivate 对象。
// 名称：~QTextCursorPrivate
// 地址：0x41b3d69a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::~QTextCursorPrivate() */

QTextCursorPrivate * __thiscall QTextCursorPrivate::~QTextCursorPrivate(QTextCursorPrivate *this)

{
  undefined4 in_r2;
  undefined4 in_r3;
  QTextCursorPrivate *local_c;

  if (*(int *)(this + 4) != 0) {
    local_c = this;
    FUN_41b3f8fc(*(int *)(this + 4) + 0xa4,&local_c,in_r2,in_r3,this);
  }
  return this;
}
