// 功能：析构 QDBusAbstractInterface 对象。
// 名称：~QDBusAbstractInterface
// 地址：0x2d8ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::~QDBusAbstractInterface() */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::~QDBusAbstractInterface(QDBusAbstractInterface *this)

{
  ~QDBusAbstractInterface(this);
  operator_delete(this);
  return this;
}
