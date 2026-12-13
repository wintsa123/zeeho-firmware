// 功能：QSqlDriver：设置 OpenError。
// 名称：setOpenError
// 地址：0x221bc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::setOpenError(bool) */

void __thiscall QSqlDriver::setOpenError(QSqlDriver *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(uint *)(iVar1 + 0x44) = (uint)param_1;
  if (param_1 != 0) {
    *(undefined4 *)(iVar1 + 0x40) = 0;
  }
  return;
}
