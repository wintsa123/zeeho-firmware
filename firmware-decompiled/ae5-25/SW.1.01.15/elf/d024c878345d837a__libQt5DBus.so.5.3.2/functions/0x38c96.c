// 功能：功能未能确认；可见对 dbus_message_iter_get_basic、dbus_message_iter_next 的调用。
// 名称：operator>>
// 地址：0x38c96
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned short&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,ushort *param_1)

{
  int iVar1;
  QDBusArgument *local_18;
  ushort *puStack_14;

  local_18 = this;
  puStack_14 = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = *(int *)this;
    local_18 = (QDBusArgument *)((uint)local_18 & 0xffff0000);
    dbus_message_iter_get_basic(iVar1 + 0x10,&local_18);
    dbus_message_iter_next(iVar1 + 0x10);
    *param_1 = (ushort)local_18;
  }
  return this;
}
