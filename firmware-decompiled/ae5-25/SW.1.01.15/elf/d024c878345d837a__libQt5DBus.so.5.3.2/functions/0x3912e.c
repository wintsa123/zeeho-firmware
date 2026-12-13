// 功能：功能未能确认；函数体调用了 FUN_00038bc4、FUN_000382c2。
// 名称：operator>>
// 地址：0x3912e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QByteArray&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,QByteArray *param_1)

{
  int iVar1;
  QByteArray *pQVar2;
  QByteArray *local_14;

  local_14 = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    FUN_000382c2(&local_14,*(undefined4 *)this);
    pQVar2 = *(QByteArray **)param_1;
    *(QByteArray **)param_1 = local_14;
    local_14 = pQVar2;
    FUN_00022f3c(&local_14);
  }
  return this;
}
