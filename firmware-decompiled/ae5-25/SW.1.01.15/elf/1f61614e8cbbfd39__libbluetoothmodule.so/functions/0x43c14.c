// 功能：发出 BlueToothModule 的 btServiceEventComing 信号。
// 名称：btServiceEventComing
// 地址：0x43c14
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btServiceEventComing(QByteArray, BtServiceEvent) */

void BlueToothModule::btServiceEventComing(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x17,&local_14);
  return;
}
