// 功能：功能未能确认。
// 名称：anchor
// 地址：0x41b3cff0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::anchor() const */

undefined4 __thiscall QTextCursor::anchor(QTextCursor *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x10);
}
