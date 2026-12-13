// 功能：QSqlError：执行赋值操作。
// 名称：operator=
// 地址：0x22f48
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::TEMPNAMEPLACEHOLDERVALUE(QSqlError const&) */

QSqlError * __thiscall QSqlError::operator=(QSqlError *this,QSqlError *param_1)

{
  FUN_00023168(*(undefined4 *)(this + 8),*(undefined4 *)(param_1 + 8));
  return this;
}
