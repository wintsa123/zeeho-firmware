// 功能：功能未能确认。
// 名称：keepPositionOnInsert
// 地址：0x41b3d026
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::keepPositionOnInsert() const */

uint __thiscall QTextCursor::keepPositionOnInsert(QTextCursor *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(byte *)(*(int *)this + 0x1c) & 3) >> 1;
  }
  return uVar1;
}
