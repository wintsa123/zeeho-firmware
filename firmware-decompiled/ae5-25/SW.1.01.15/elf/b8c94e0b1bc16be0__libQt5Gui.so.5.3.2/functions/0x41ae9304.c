// 功能：返回表达式 *(undefined8 *)(*(int *)this + 0x7c) 的值。
// 名称：lastNormalizedPos
// 地址：0x41ae9304
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::lastNormalizedPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::lastNormalizedPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x7c);
}
