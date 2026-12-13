// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：maximumTouchPoints
// 地址：0x41aeeedc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::maximumTouchPoints() const */

undefined4 __thiscall QTouchDevice::maximumTouchPoints(QTouchDevice *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
