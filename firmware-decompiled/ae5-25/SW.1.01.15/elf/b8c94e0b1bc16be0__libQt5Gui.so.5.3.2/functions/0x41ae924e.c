// 功能：TouchPoint：启动 Pos。
// 名称：startPos
// 地址：0x41ae924e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::startPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::startPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x44);
}
