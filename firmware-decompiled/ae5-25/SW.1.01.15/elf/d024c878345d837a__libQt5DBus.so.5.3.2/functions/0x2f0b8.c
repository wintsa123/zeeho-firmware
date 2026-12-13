// 功能：析构 QDBusInterface 对象。
// 名称：~QDBusInterface
// 地址：0x2f0b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::~QDBusInterface() */

QDBusInterface * __thiscall QDBusInterface::~QDBusInterface(QDBusInterface *this)

{
  ~QDBusInterface(this);
  operator_delete(this);
  return this;
}
