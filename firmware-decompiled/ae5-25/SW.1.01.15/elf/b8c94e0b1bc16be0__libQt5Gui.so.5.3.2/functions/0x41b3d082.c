// 功能：功能未能确认。
// 名称：atStart
// 地址：0x41b3d082
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atStart() const */

bool __thiscall QTextCursor::atStart(QTextCursor *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return false;
  }
  return *(int *)(iVar1 + 0xc) == 0;
}
