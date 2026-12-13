// 功能：QDBusConnection：注销 Service。
// 名称：unregisterService
// 地址：0x221f6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::unregisterService(QString const&) */

char __thiscall QDBusConnection::unregisterService(QDBusConnection *this,QString *param_1)

{
  QString aQStack_2c [16];
  char local_1c;

  interface(this);
  QDBusConnectionInterface::unregisterService(aQStack_2c);
  FUN_00022f22(aQStack_2c);
  if ((local_1c != '\0') && (*(int *)this != 0)) {
    FUN_0002561a(*(int *)this,param_1);
  }
  return local_1c;
}
