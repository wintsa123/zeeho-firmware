// 功能：析构 InstanceElecConsume 对象。
// 名称：~InstanceElecConsume
// 地址：0x182e04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::~InstanceElecConsume() */

InstanceElecConsume * __thiscall
InstanceElecConsume::~InstanceElecConsume(InstanceElecConsume *this)

{
  *(undefined ***)this = &PTR_metaObject_0212c62c;
  QFileDevice::close();
  QFile::~QFile((QFile *)(this + 0x10));
  QList<QPoint>::~QList((QList<QPoint> *)(this + 0xc));
  QList<QPoint>::~QList((QList<QPoint> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
