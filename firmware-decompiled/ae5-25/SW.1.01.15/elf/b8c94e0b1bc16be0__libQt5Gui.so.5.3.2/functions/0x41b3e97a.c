// 功能：QTextCursor：设置 VerticalMovementX。
// 名称：setVerticalMovementX
// 地址：0x41b3e97a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::setVerticalMovementX(int) */

void __thiscall QTextCursor::setVerticalMovementX(QTextCursor *this,int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;

  FUN_41b3fa9a();
  if (*(int *)this != 0) {
    FUN_41b3fa9a(this);
    uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(*(int *)this + 8) = uVar1;
  }
  return;
}
