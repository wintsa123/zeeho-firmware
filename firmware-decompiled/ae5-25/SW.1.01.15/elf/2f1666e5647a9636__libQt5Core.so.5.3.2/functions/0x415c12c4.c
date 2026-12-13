// 功能：发出 QStateMachine 的 stopped 信号。
// 名称：stopped
// 地址：0x415c12c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::stopped(QStateMachine::QPrivateSignal) */

void QStateMachine::stopped(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
