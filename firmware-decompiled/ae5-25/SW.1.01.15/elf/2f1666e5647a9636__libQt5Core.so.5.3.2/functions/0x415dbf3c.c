// 功能：发出 QAbstractState 的 entered 信号。
// 名称：entered
// 地址：0x415dbf3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::entered(QAbstractState::QPrivateSignal) */

void QAbstractState::entered(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
