// 功能：析构 QDBusVirtualObject 对象。
// 名称：~QDBusVirtualObject
// 地址：0x40d40
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusVirtualObject::~QDBusVirtualObject() */

QDBusVirtualObject * __thiscall QDBusVirtualObject::~QDBusVirtualObject(QDBusVirtualObject *this)

{
  ~QDBusVirtualObject(this);
  operator_delete(this);
  return this;
}
