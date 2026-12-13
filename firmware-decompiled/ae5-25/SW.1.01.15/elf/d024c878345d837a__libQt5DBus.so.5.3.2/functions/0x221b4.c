// 功能：QDBusConnection：注册 Service。
// 名称：registerService
// 地址：0x221b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::registerService(QString const&) */

undefined4 __thiscall QDBusConnection::registerService(QDBusConnection *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [16];
  int local_1c;

  iVar1 = interface(this);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = interface(this);
    QDBusConnectionInterface::registerService(auStack_2c,uVar2,param_1,0,0);
    FUN_00022f22(auStack_2c);
    if (local_1c == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)this != 0) {
        FUN_00025646(*(int *)this,param_1);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
