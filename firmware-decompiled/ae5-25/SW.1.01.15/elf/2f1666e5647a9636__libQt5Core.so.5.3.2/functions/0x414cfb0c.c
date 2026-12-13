// 功能：通过过程链接表转发对 QFileDevice::QFileDevice 的调用。
// 名称：QFileDevice
// 地址：0x414cfb0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QFileDevice::QFileDevice(QFileDevice *this,QFileDevicePrivate *param_1,QObject *param_2)

{
  QFileDevice(this,param_1,param_2);
  return;
}
