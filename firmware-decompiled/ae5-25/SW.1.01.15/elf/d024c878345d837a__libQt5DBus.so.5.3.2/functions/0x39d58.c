// 功能：功能未能确认；函数体调用了 FUN_000385d8、FUN_0003a3f8。
// 名称：operator<<
// 地址：0x39d58
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QDBusVariant const&) */

QDBusArgument * __thiscall QDBusArgument::operator<<(QDBusArgument *this,QDBusVariant *param_1)

{
  int iVar1;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    FUN_0003a3f8(*(undefined4 *)this,param_1);
  }
  return this;
}
