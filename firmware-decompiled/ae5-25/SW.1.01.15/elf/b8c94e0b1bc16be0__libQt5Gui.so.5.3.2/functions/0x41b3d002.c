// 功能：功能未能确认。
// 名称：visualNavigation
// 地址：0x41b3d002
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::visualNavigation() const */

byte __thiscall QTextCursor::visualNavigation(QTextCursor *this)

{
  byte bVar1;

  bVar1 = 0;
  if (*(int *)this != 0) {
    bVar1 = *(byte *)(*(int *)this + 0x1c) & 1;
  }
  return bVar1;
}
