// 功能：将调用转交给 FUN_41aea4ba。
// 名称：scenePos
// 地址：0x41ae921c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::scenePos() const */

void __thiscall QTouchEvent::TouchPoint::scenePos(TouchPoint *this)

{
  FUN_41aea4ba(*(int *)this + 0x1c);
  return;
}
