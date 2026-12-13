// 功能：发出 QStateMachine 的 started 信号。
// 名称：started
// 地址：0x415c12a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::started(QStateMachine::QPrivateSignal) */

void QStateMachine::started(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
