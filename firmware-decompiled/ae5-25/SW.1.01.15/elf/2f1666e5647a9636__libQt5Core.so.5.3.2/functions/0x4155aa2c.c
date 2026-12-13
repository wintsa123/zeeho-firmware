// 功能：发出 QProcess 的 stateChanged 信号。
// 名称：stateChanged
// 地址：0x4155aa2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::stateChanged(QProcess::ProcessState, QProcess::QPrivateSignal) */

void QProcess::stateChanged(QObject *param_1,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
