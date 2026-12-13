// 功能：构造 QFileDevice 对象。
// 名称：QFileDevice
// 地址：0x41555b34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::QFileDevice(QFileDevicePrivate&, QObject*) */

QFileDevice * __thiscall
QFileDevice::QFileDevice(QFileDevice *this,QFileDevicePrivate *param_1,QObject *param_2)

{
  QIODevice::QIODevice((QIODevice *)this,(QIODevicePrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417885c0;
  return this;
}
