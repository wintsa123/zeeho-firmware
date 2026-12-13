// 功能：QEventTransition：设置 EventType。
// 名称：setEventType
// 地址：0x415ca1e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::setEventType(QEvent::Type) */

void __thiscall QEventTransition::setEventType(QEventTransition *this,int param_2)

{
  QEventTransitionPrivate *this_00;

  this_00 = *(QEventTransitionPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x50) == param_2) {
    return;
  }
  QEventTransitionPrivate::unregister(this_00);
  *(int *)(this_00 + 0x50) = param_2;
  QEventTransitionPrivate::maybeRegister(this_00);
  return;
}
