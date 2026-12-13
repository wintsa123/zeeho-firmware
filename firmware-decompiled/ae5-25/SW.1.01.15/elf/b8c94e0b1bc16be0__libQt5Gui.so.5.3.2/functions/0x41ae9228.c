// 功能：将调用转交给 FUN_41aea4ba。
// 名称：screenPos
// 地址：0x41ae9228
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::screenPos() const */

void __thiscall QTouchEvent::TouchPoint::screenPos(TouchPoint *this)

{
  FUN_41aea4ba(*(int *)this + 0x2c);
  return;
}
