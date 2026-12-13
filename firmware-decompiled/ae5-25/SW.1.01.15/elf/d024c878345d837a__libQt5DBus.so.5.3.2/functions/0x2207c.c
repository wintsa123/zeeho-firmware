// 功能：功能未能确认；可见对 dbus_get_local_machine_id、QByteArray::QByteArray 的调用。
// 名称：localMachineId
// 地址：0x2207c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::localMachineId() */

QDBusConnection * __thiscall QDBusConnection::localMachineId(QDBusConnection *this)

{
  char *pcVar1;

  pcVar1 = (char *)dbus_get_local_machine_id();
  QByteArray::QByteArray((QByteArray *)this,pcVar1,-1);
  dbus_free(pcVar1);
  return this;
}
