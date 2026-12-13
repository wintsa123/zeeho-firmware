// 功能：析构 QSqlIndex 对象。
// 名称：~QSqlIndex
// 地址：0x24abe
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::~QSqlIndex() */

QSqlIndex * __thiscall QSqlIndex::~QSqlIndex(QSqlIndex *this)

{
  FUN_00024bfc(this + 0xc);
  FUN_0001f4a6(this + 8);
  FUN_0001f4a6(this + 4);
  QSqlRecord::~QSqlRecord((QSqlRecord *)this);
  return this;
}
