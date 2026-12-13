// 功能：QDBusServiceWatcher：设置 Connection。
// 名称：setConnection
// 地址：0x4099a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::setConnection(QDBusConnection const&) */

void __thiscall
QDBusServiceWatcher::setConnection(QDBusServiceWatcher *this,QDBusConnection *param_1)

{
  int iVar1;
  int iVar2;
  QDBusServiceWatcher *pQStack_20;
  QDBusConnection *pQStack_1c;

  iVar2 = *(int *)(this + 4);
  pQStack_20 = this;
  pQStack_1c = param_1;
  QDBusConnection::name();
  QDBusConnection::name();
  iVar1 = operator==((QString *)&pQStack_20,(QString *)&pQStack_1c);
  FUN_00022f08((QString *)&pQStack_1c);
  FUN_00022f08(&pQStack_20);
  if (iVar1 == 0) {
    FUN_000407de(iVar2,iVar2 + 0x40,param_1,*(undefined4 *)(iVar2 + 0x48));
  }
  return;
}
