// 功能：QTextCursor：删除 Char。
// 名称：deleteChar
// 地址：0x41b3e18c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::deleteChar() */

void __thiscall QTextCursor::deleteChar(QTextCursor *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    FUN_41b3fa9a(this);
    iVar1 = *(int *)(*(int *)this + 0xc);
    FUN_41b3fa9a(this);
    if (iVar1 != *(int *)(*(int *)this + 0x10)) {
      removeSelectedText(this);
      return;
    }
    FUN_41b3fa9a();
    iVar1 = *(int *)this;
    FUN_41b3fa9a(this);
    iVar1 = QTextCursorPrivate::canDelete(iVar1);
    if (iVar1 != 0) {
      FUN_41b3fa9a(this);
      uVar2 = *(undefined4 *)(*(int *)this + 4);
      FUN_41b3fa9a(this);
      uVar3 = *(undefined4 *)(*(int *)this + 0x10);
      FUN_41b3fa9a(this);
      iVar1 = *(int *)this;
      uVar2 = FUN_41b2d9b0(uVar2,uVar3,0);
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
      FUN_41b3fa9a(this);
      *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar1 + 0x10);
      FUN_41b3fa9a(this);
      QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
      FUN_41b3fa9a(this);
      QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
      return;
    }
  }
  return;
}
