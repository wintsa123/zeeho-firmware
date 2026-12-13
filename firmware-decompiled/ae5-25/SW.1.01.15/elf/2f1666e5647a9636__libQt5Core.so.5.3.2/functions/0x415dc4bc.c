// 功能：发出 QAbstractTransition 的 triggered 信号。
// 名称：triggered
// 地址：0x415dc4bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::triggered(QAbstractTransition::QPrivateSignal) */

void QAbstractTransition::triggered(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
