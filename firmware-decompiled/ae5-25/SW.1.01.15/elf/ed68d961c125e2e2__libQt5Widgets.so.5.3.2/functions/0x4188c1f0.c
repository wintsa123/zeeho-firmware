// 功能：构造 QGestureEvent 对象。
// 名称：QGestureEvent
// 地址：0x4188c1f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::QGestureEvent(QList<QGesture*> const&) */

QGestureEvent * __thiscall QGestureEvent::QGestureEvent(QGestureEvent *this,QList *param_1)

{
  QEvent::QEvent((QEvent *)this,0xc6);
  *(undefined ***)this = &PTR__QGestureEvent_41a28a5c;
  FUN_418746d2(this + 0xc,param_1);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 **)(this + 0x14) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x18) = &QMapDataBase::shared_null;
  return this;
}
