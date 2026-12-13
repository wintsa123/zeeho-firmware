// 功能：析构 QNonContiguousByteDevice 对象。
// 名称：~QNonContiguousByteDevice
// 地址：0x4155a10c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDevice::~QNonContiguousByteDevice() */

QNonContiguousByteDevice * __thiscall
QNonContiguousByteDevice::~QNonContiguousByteDevice(QNonContiguousByteDevice *this)

{
  *(undefined ***)this = &PTR_metaObject_41788750;
  QObject::~QObject((QObject *)this);
  return this;
}
