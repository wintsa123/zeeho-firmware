// 功能：功能未能确认；可见对 driver、QSqlDriver::numericalPrecisionPolicy 的调用。
// 名称：numericalPrecisionPolicy
// 地址：0x1faf8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::numericalPrecisionPolicy() const */

undefined4 __thiscall QSqlDatabase::numericalPrecisionPolicy(QSqlDatabase *this)

{
  undefined4 uVar1;
  int iVar2;
  QSqlDriver *this_00;

  iVar2 = driver(this);
  if (iVar2 == 0) {
    return *(undefined4 *)(*(int *)this + 0x2c);
  }
  this_00 = (QSqlDriver *)driver(this);
  uVar1 = QSqlDriver::numericalPrecisionPolicy(this_00);
  return uVar1;
}
