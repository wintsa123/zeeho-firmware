// 功能：构造 QDBusVirtualObject 对象。
// 名称：QDBusVirtualObject
// 地址：0x40d00
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusVirtualObject::QDBusVirtualObject(QObject*) */

QDBusVirtualObject * __thiscall
QDBusVirtualObject::QDBusVirtualObject(QDBusVirtualObject *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00057dd0;
  return this;
}
