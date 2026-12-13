// 功能：QDBusConnection：执行赋值操作。
// 名称：operator=
// 地址：0x22506
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::TEMPNAMEPLACEHOLDERVALUE(QDBusConnection const&) */

QDBusConnection * __thiscall
QDBusConnection::operator=(QDBusConnection *this,QDBusConnection *param_1)

{
  int iVar1;

  if (*(int *)param_1 != 0) {
    FUN_00022e8e(*(int *)param_1 + 8);
  }
  if ((*(int *)this != 0) && (iVar1 = FUN_00022eda(*(int *)this + 8), iVar1 == 0)) {
    FUN_00024cf4(*(undefined4 *)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
