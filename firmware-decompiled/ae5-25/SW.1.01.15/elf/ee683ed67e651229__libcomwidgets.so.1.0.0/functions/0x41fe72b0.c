// 功能：SpIconButton::timerInterval() const：长按定时器未启用（this+0x7f 为 0）时返回 -1，否则返回偏移 0x78 的定时器间隔。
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
