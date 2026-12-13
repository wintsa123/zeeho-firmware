// 功能：TouchPoint：启动 ScreenPos。
// 名称：startScreenPos
// 地址：0x41ae9282
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::startScreenPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::startScreenPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x54);
}
