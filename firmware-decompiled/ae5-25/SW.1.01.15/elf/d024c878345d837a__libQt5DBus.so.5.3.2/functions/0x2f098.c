// 功能：析构 QDBusInterface 对象。
// 名称：~QDBusInterface
// 地址：0x2f098
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::~QDBusInterface() */

QDBusInterface * __thiscall QDBusInterface::~QDBusInterface(QDBusInterface *this)

{
  *(undefined ***)this = &PTR_metaObject_00057b24;
  QDBusAbstractInterface::~QDBusAbstractInterface((QDBusAbstractInterface *)this);
  return this;
}
