// 功能：返回表达式 *(undefined8 *)(*(int *)this + 0x3c) 的值。
// 名称：normalizedPos
// 地址：0x41ae9234
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::normalizedPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::normalizedPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x3c);
}
