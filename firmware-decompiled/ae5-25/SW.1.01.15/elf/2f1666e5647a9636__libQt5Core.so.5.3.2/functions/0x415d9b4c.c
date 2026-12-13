// 功能：发出 QTimeLine 的 finished 信号。
// 名称：finished
// 地址：0x415d9b4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::finished(QTimeLine::QPrivateSignal) */

void QTimeLine::finished(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
