// 功能：发出 QObject 的 objectNameChanged 信号。
// 名称：objectNameChanged
// 地址：0x415ab2b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::objectNameChanged(QString const&, QObject::QPrivateSignal) */

void QObject::objectNameChanged(QObject *param_1,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)staticMetaObject,2,&local_10);
  return;
}
