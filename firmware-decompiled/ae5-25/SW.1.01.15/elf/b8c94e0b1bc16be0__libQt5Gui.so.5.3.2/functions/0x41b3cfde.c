// 功能：读取 QTextCursor 的位置。
// 名称：position
// 地址：0x41b3cfde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::position() const */

undefined4 __thiscall QTextCursor::position(QTextCursor *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}
