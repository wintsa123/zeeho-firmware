// 功能：发出 QThread 的 finished 信号。
// 名称：finished
// 地址：0x415d94dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::finished(QThread::QPrivateSignal) */

void QThread::finished(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
