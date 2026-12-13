// 功能：功能未能确认；函数体调用了 FUN_00038bc4、FUN_00037ff4。
// 名称：operator>>
// 地址：0x38c76
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(bool&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,bool *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_00038bc4();
  bVar1 = false;
  if ((iVar2 != 0) && (iVar2 = FUN_00037ff4(*(int *)this + 0x10), bVar1 = false, iVar2 != 0)) {
    bVar1 = true;
  }
  *param_1 = bVar1;
  return this;
}
