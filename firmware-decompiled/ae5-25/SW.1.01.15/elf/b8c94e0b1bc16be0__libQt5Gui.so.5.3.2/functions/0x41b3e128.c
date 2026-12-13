// 功能：QTextCursor：移除 SelectedText。
// 名称：removeSelectedText
// 地址：0x41b3e128
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::removeSelectedText() */

void __thiscall QTextCursor::removeSelectedText(QTextCursor *this)

{
  int iVar1;

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    FUN_41b3fa9a(this);
    iVar1 = *(int *)(*(int *)this + 0xc);
    FUN_41b3fa9a(this);
    if (iVar1 != *(int *)(*(int *)this + 0x10)) {
      FUN_41b3fa9a(this);
      FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
      FUN_41b3fa9a(this);
      QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
      FUN_41b3fa9a(this);
      FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
      FUN_41b3fa9a(this);
      QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
      return;
    }
  }
  return;
}
