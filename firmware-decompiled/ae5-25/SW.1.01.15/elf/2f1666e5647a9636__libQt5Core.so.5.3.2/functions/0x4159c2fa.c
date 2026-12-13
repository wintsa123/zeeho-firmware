// 功能：析构 QChildEvent 对象。
// 名称：~QChildEvent
// 地址：0x4159c2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChildEvent::~QChildEvent() */

QChildEvent * __thiscall QChildEvent::~QChildEvent(QChildEvent *this)

{
  *(undefined ***)this = &PTR__QChildEvent_41787ac0;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
