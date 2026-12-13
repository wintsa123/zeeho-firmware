// 功能：构造 QDBusServiceWatcher 对象。
// 名称：QDBusServiceWatcher
// 地址：0x40454
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::QDBusServiceWatcher(QObject*) */

QDBusServiceWatcher * __thiscall
QDBusServiceWatcher::QDBusServiceWatcher(QDBusServiceWatcher *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  QDBusServiceWatcher *pQStack_28;
  undefined4 *local_24 [2];

  local_24[0] = &QArrayData::shared_null;
  pQStack_28 = this;
  QDBusConnection::QDBusConnection((QDBusConnection *)&pQStack_28,(QString *)local_24);
  this_00 = operator_new(0x4c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_00057a14;
  *(undefined4 **)(this_00 + 0x40) = &QListData::shared_null;
  QDBusConnection::QDBusConnection
            ((QDBusConnection *)(this_00 + 0x44),(QDBusConnection *)&pQStack_28);
  *(undefined4 *)(this_00 + 0x48) = 3;
  QObject::QObject((QObject *)this,this_00,param_1);
  QDBusConnection::~QDBusConnection((QDBusConnection *)&pQStack_28);
  FUN_00022f08((QString *)local_24);
  *(undefined ***)this = &PTR_metaObject_00057c60;
  return this;
}
