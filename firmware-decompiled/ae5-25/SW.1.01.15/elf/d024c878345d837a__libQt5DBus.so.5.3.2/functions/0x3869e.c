// 功能：功能未能确认；函数体调用了 FUN_000385d8、FUN_00038048。
// 名称：operator<<
// 地址：0x3869e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(bool) */

QDBusArgument * __thiscall QDBusArgument::operator<<(QDBusArgument *this,bool param_1)

{
  int iVar1;
  QDBusArgument *pQVar2;
  uint local_14 [2];

  pQVar2 = this;
  local_14[0] = (uint)param_1;
  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    local_14[0] = (uint)param_1;
    FUN_00038048(*(int *)this + 0x10,*(undefined4 *)(*(int *)this + 0x4c),0x62,local_14,pQVar2);
  }
  return this;
}
