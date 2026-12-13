// 功能：功能未能确认。
// 名称：selectionEnd
// 地址：0x41b3d05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::selectionEnd() const */

int __thiscall QTextCursor::selectionEnd(QTextCursor *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x14);
  if (*(int *)(iVar2 + 0x14) < *(int *)(iVar2 + 0xc)) {
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  return iVar1;
}
