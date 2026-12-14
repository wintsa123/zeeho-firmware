// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、FUN_00037ff4，根据条件分支处理，读写参数对象字段，返回处理结果。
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
