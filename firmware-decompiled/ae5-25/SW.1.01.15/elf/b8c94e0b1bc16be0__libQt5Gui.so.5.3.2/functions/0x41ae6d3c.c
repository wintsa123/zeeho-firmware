// 功能：功能未能确认；函数体调用了 FUN_41ae6cea。
// 名称：bitmap
// 地址：0x41ae6d3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::bitmap() const */

undefined4 __thiscall QCursor::bitmap(QCursor *this)

{
  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  return *(undefined4 *)(*(int *)this + 8);
}
