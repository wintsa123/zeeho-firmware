// 功能：发出 BlueToothModule 的 BleGattRemoteDeviceInfoEventComing 信号。
// 名称：BleGattRemoteDeviceInfoEventComing
// 地址：0x43f98
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::BleGattRemoteDeviceInfoEventComing(QByteArray, _BleGattRemoteDeviceInfo) */

void BlueToothModule::BleGattRemoteDeviceInfoEventComing(QObject *param_1)

{
  void *local_1c;

  local_1c = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x2a,&local_1c);
  return;
}
