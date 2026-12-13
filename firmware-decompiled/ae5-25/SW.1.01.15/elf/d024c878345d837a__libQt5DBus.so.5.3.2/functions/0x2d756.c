// 功能：功能未能确认；可见对 dbus_server_get_address、strlen 的调用。
// 名称：address
// 地址：0x2d756
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::address() const */

void QDBusServer::address(void)

{
  int *in_r0;
  char *__s;
  int in_r1;
  int iVar1;
  int local_14;

  *in_r0 = (int)&QArrayData::shared_null;
  if ((*(int *)(in_r1 + 8) != 0) && (*(int *)(*(int *)(in_r1 + 8) + 0x24) != 0)) {
    local_14 = in_r1;
    __s = (char *)dbus_server_get_address();
    if (__s != (char *)0x0) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)&local_14,(int)__s);
    iVar1 = *in_r0;
    *in_r0 = local_14;
    local_14 = iVar1;
    FUN_00022f08(&local_14);
    dbus_free(__s);
  }
  return;
}
