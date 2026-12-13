// 功能：发出 QState 的 propertiesAssigned 信号。
// 名称：propertiesAssigned
// 地址：0x415dc094
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::propertiesAssigned(QState::QPrivateSignal) */

void QState::propertiesAssigned(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
