// 功能：析构 WrappedEvent 对象。
// 名称：~WrappedEvent
// 地址：0x415c1228
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::WrappedEvent::~WrappedEvent() */

WrappedEvent * __thiscall QStateMachine::WrappedEvent::~WrappedEvent(WrappedEvent *this)

{
  *(undefined ***)this = &PTR__WrappedEvent_41788008;
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  QEvent::~QEvent((QEvent *)this);
  return this;
}
