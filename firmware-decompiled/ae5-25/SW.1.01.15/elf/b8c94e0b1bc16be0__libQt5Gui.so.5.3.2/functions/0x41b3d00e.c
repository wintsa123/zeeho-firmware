// 功能：功能未能确认。
// 名称：verticalMovementX
// 地址：0x41b3d00e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::verticalMovementX() const */

int __thiscall QTextCursor::verticalMovementX(QTextCursor *this)

{
  if (*(int *)this == 0) {
    return -1;
  }
  return (int)*(float *)(*(int *)this + 8);
}
