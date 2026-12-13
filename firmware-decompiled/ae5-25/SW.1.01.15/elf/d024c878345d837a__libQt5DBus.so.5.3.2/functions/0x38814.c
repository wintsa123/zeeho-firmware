// 功能：功能未能确认；函数体调用了 FUN_000385d8、FUN_00039e58。
// 名称：operator<<
// 地址：0x38814
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QDBusUnixFileDescriptor const&) */

QDBusArgument * __thiscall
QDBusArgument::operator<<(QDBusArgument *this,QDBusUnixFileDescriptor *param_1)

{
  int iVar1;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    FUN_00039e58(*(undefined4 *)this,param_1);
  }
  return this;
}
