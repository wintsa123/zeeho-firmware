// 功能：析构 QIODevice 对象。
// 名称：~QIODevice
// 地址：0x415587b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::~QIODevice() */

QIODevice * __thiscall QIODevice::~QIODevice(QIODevice *this)

{
  *(undefined ***)this = &PTR_metaObject_4178866c;
  QObject::~QObject((QObject *)this);
  return this;
}
