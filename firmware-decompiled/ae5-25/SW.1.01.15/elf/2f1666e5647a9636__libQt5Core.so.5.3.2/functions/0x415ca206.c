// 功能：QEventTransition：设置 EventSource。
// 名称：setEventSource
// 地址：0x415ca206
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::setEventSource(QObject*) */

void __thiscall QEventTransition::setEventSource(QEventTransition *this,QObject *param_1)

{
  QEventTransitionPrivate *this_00;

  this_00 = *(QEventTransitionPrivate **)(this + 4);
  if (*(QObject **)(this_00 + 0x4c) == param_1) {
    return;
  }
  QEventTransitionPrivate::unregister(this_00);
  *(QObject **)(this_00 + 0x4c) = param_1;
  QEventTransitionPrivate::maybeRegister(this_00);
  return;
}
