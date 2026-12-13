// 功能：功能未能确认；函数体调用了 FUN_00038bc4、FUN_00037ff4。
// 名称：operator>>
// 地址：0x38d18
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned int&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,uint *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00038bc4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00037ff4(*(int *)this + 0x10);
  }
  *param_1 = uVar2;
  return this;
}
