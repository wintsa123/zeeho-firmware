// 功能：构造 QTimerEvent 对象。
// 名称：QTimerEvent
// 地址：0x4159c47a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerEvent::QTimerEvent(int) */

QTimerEvent * __thiscall QTimerEvent::QTimerEvent(QTimerEvent *this,int param_1)

{
  QEvent::QEvent((QEvent *)this,1);
  *(int *)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR__QTimerEvent_41787ab0;
  return this;
}
