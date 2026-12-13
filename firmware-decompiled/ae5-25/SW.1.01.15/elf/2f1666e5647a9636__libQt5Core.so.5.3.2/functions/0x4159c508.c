// 功能：构造 QDeferredDeleteEvent 对象。
// 名称：QDeferredDeleteEvent
// 地址：0x4159c508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDeferredDeleteEvent::QDeferredDeleteEvent() */

QDeferredDeleteEvent * __thiscall
QDeferredDeleteEvent::QDeferredDeleteEvent(QDeferredDeleteEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x34);
  *(undefined ***)this = &PTR__QDeferredDeleteEvent_41787ae0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
