// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::TouchPoint 的调用。
// 名称：TouchPoint
// 地址：0x24044
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall QTouchEvent::TouchPoint::TouchPoint(TouchPoint *this,TouchPoint *param_1)

{
  TouchPoint(this,param_1);
  return;
}
