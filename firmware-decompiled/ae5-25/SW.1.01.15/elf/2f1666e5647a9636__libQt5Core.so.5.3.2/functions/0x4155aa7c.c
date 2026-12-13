// 功能：发出 QProcess 的 readyReadStandardError 信号。
// 名称：readyReadStandardError
// 地址：0x4155aa7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::readyReadStandardError(QProcess::QPrivateSignal) */

void QProcess::readyReadStandardError(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,6,(void **)0x0);
  return;
}
