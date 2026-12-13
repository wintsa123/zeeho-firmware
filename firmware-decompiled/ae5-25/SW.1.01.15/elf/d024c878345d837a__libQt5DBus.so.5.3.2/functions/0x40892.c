// 功能：构造 QDBusServiceWatcher 对象。
// 名称：QDBusServiceWatcher
// 地址：0x40892
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::QDBusServiceWatcher(QString const&, QDBusConnection const&,
   QFlags<QDBusServiceWatcher::WatchModeFlag>, QObject*) */

QDBusServiceWatcher * __thiscall
QDBusServiceWatcher::QDBusServiceWatcher
          (QDBusServiceWatcher *this,undefined4 *param_1,QDBusConnection *param_2,undefined4 param_4
          ,QObject *param_5)

{
  QObjectPrivate *this_00;
  undefined4 uVar1;
  undefined4 *local_24;

  local_24 = param_1;
  this_00 = operator_new(0x4c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_00057a14;
  *(undefined4 **)(this_00 + 0x40) = &QListData::shared_null;
  QDBusConnection::QDBusConnection((QDBusConnection *)(this_00 + 0x44),param_2);
  *(undefined4 *)(this_00 + 0x48) = param_4;
  QObject::QObject((QObject *)this,this_00,param_5);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_00057c60;
  local_24 = &QListData::shared_null;
  FUN_0002b1d6(&local_24,param_1);
  FUN_000407de(uVar1,&local_24,param_2,param_4);
  FUN_00022f88(&local_24);
  return this;
}
