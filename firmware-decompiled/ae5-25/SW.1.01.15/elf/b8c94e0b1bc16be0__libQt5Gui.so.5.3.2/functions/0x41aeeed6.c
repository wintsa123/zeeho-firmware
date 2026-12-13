// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：capabilities
// 地址：0x41aeeed6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::capabilities() const */

undefined4 __thiscall QTouchDevice::capabilities(QTouchDevice *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
