// 功能：返回表达式 *(undefined8 *)(*(int *)this + 0x74) 的值。
// 名称：lastScreenPos
// 地址：0x41ae92ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::lastScreenPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::lastScreenPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x74);
}
