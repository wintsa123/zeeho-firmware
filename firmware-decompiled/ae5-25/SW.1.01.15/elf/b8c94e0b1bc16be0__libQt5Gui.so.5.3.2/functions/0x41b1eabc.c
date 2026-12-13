// 功能：功能未能确认。
// 名称：preeditAreaPosition
// 地址：0x41b1eabc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::preeditAreaPosition() const */

undefined4 __thiscall QTextLayout::preeditAreaPosition(QTextLayout *this)

{
  if (*(undefined4 **)(*(int *)this + 0x6c) == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return **(undefined4 **)(*(int *)this + 0x6c);
}
