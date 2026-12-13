// 功能：构造 QSqlIndex 对象。
// 名称：QSqlIndex
// 地址：0x24ae0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::QSqlIndex(QSqlIndex const&) */

QSqlIndex * __thiscall QSqlIndex::QSqlIndex(QSqlIndex *this,QSqlIndex *param_1)

{
  QSqlRecord::QSqlRecord((QSqlRecord *)this,(QSqlRecord *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_0001f3dc();
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_0001f3dc();
  FUN_00024c12(this + 0xc,param_1 + 0xc);
  return this;
}
