// 功能：功能未能确认；函数体调用了 FUN_00021646。
// 名称：field
// 地址：0x216f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::field(int) const */

QSqlRecord * __thiscall QSqlRecord::field(QSqlRecord *this,int param_1)

{
  FUN_00021646(this,**(undefined4 **)param_1);
  return this;
}
