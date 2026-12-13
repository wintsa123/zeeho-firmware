// 功能：构造 QSqlRecord 对象。
// 名称：QSqlRecord
// 地址：0x215b8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::QSqlRecord(QSqlRecord const&) */

QSqlRecord * __thiscall QSqlRecord::QSqlRecord(QSqlRecord *this,QSqlRecord *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  FUN_0001f3c2(iVar1 + 4);
  return this;
}
