// 功能：功能未能确认。
// 名称：selectionStart
// 地址：0x41b3d042
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::selectionStart() const */

int __thiscall QTextCursor::selectionStart(QTextCursor *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x14);
  if (*(int *)(iVar2 + 0xc) <= *(int *)(iVar2 + 0x14)) {
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  return iVar1;
}
