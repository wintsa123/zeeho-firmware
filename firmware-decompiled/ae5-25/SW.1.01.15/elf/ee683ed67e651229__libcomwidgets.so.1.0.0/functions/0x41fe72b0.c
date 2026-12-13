// 功能：功能未能确认。
// 名称：timerInterval
// 地址：0x41fe72b0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::timerInterval() const */

undefined4 __thiscall SpIconButton::timerInterval(SpIconButton *this)

{
  if (this[0x7f] == (SpIconButton)0x0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(this + 0x78);
}
