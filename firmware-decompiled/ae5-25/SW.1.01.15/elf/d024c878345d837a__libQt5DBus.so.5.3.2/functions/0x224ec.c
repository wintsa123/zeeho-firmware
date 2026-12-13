// 功能：析构 QDBusConnection 对象。
// 名称：~QDBusConnection
// 地址：0x224ec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::~QDBusConnection() */

QDBusConnection * __thiscall QDBusConnection::~QDBusConnection(QDBusConnection *this)

{
  int iVar1;

  if ((*(int *)this != 0) && (iVar1 = FUN_00022eda(*(int *)this + 8), iVar1 == 0)) {
    FUN_00024cf4(*(undefined4 *)this);
  }
  return this;
}
