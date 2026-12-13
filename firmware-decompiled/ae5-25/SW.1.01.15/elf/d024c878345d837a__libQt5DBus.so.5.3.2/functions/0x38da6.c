// 功能：功能未能确认；可见对 dbus_message_iter_get_basic、dbus_message_iter_next 的调用。
// 名称：operator>>
// 地址：0x38da6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(double&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,double *param_1)

{
  int iVar1;
  QDBusArgument *local_18;
  double *pdStack_14;

  local_18 = this;
  pdStack_14 = param_1;
  iVar1 = FUN_00038bc4();
  local_18 = (QDBusArgument *)0x0;
  pdStack_14 = (double *)0x0;
  if (iVar1 != 0) {
    iVar1 = *(int *)this;
    local_18 = (QDBusArgument *)0x0;
    pdStack_14 = (double *)0x0;
    dbus_message_iter_get_basic(iVar1 + 0x10,&local_18);
    dbus_message_iter_next(iVar1 + 0x10);
  }
  *(QDBusArgument **)param_1 = local_18;
  *(double **)((int)param_1 + 4) = pdStack_14;
  return this;
}
