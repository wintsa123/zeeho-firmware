// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::setScreenPos 的调用。
// 名称：setScreenPos
// 地址：0x41ac5c34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTouchEvent::TouchPoint::setScreenPos(TouchPoint *this,QPointF *param_1)

{
  setScreenPos(this,param_1);
  return;
}
