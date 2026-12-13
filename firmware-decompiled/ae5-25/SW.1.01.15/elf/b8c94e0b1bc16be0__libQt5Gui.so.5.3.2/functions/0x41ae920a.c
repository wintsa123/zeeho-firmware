// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：state
// 地址：0x41ae920a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::state() const */

undefined4 __thiscall QTouchEvent::TouchPoint::state(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
