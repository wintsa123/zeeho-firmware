// 功能：QTextCursor：设置 CharFormat。
// 名称：setCharFormat
// 地址：0x41b3e2d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::setCharFormat(QTextCharFormat const&) */

void __thiscall QTextCursor::setCharFormat(QTextCursor *this,QTextCharFormat *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    FUN_41b3fa9a(this);
    iVar2 = *(int *)(*(int *)this + 0xc);
    FUN_41b3fa9a(this);
    if (iVar2 != *(int *)(*(int *)this + 0x10)) {
      FUN_41b3fa9a(this);
      QTextCursorPrivate::setCharFormat(*(QTextCursorPrivate **)this,param_1,2);
      return;
    }
    FUN_41b3fa9a(this);
    iVar3 = *(int *)(*(int *)this + 4);
    FUN_41b3fa9a(this);
    iVar2 = *(int *)this;
    uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar3 + 0x7c));
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  return;
}
