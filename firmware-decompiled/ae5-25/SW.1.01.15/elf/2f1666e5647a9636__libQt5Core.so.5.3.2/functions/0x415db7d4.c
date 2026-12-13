// 功能：发出 QCoreApplication 的 aboutToQuit 信号。
// 名称：aboutToQuit
// 地址：0x415db7d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::aboutToQuit(QCoreApplication::QPrivateSignal) */

void QCoreApplication::aboutToQuit(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
