// 功能：构造 QSqlIndex 对象。
// 名称：QSqlIndex
// 地址：0x2494e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::QSqlIndex(QString const&, QString const&) */

QSqlIndex * __thiscall QSqlIndex::QSqlIndex(QSqlIndex *this,QString *param_1,QString *param_2)

{
  QSqlRecord::QSqlRecord((QSqlRecord *)this);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  FUN_0001f3dc();
  *(undefined4 *)(this + 8) = *(undefined4 *)param_2;
  FUN_0001f3dc();
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  return this;
}
