// 功能：构造 QSqlDatabase 对象。
// 名称：QSqlDatabase
// 地址：0x204b0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::QSqlDatabase(QString const&) */

QSqlDatabase * __thiscall QSqlDatabase::QSqlDatabase(QSqlDatabase *this,QString *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x30);
  *puVar1 = 1;
  puVar1[1] = this;
  puVar1[2] = 0;
  *(undefined4 **)this = puVar1;
  puVar1[8] = 0xffffffff;
  puVar1[9] = &QArrayData::shared_null;
  puVar1[3] = &QArrayData::shared_null;
  puVar1[4] = &QArrayData::shared_null;
  puVar1[5] = &QArrayData::shared_null;
  puVar1[6] = &QArrayData::shared_null;
  puVar1[7] = &QArrayData::shared_null;
  puVar1[10] = &QArrayData::shared_null;
  puVar1[0xb] = 4;
  FUN_000202f6(puVar1,param_1);
  return this;
}
