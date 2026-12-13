// 功能：功能未能确认；函数体调用了 FUN_41ae6cea。
// 名称：mask
// 地址：0x41ae6d58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::mask() const */

undefined4 __thiscall QCursor::mask(QCursor *this)

{
  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  return *(undefined4 *)(*(int *)this + 0xc);
}
