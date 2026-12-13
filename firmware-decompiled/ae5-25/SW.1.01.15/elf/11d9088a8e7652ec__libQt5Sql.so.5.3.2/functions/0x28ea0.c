// 功能：析构 QSqlRelationalTableModel 对象。
// 名称：~QSqlRelationalTableModel
// 地址：0x28ea0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::~QSqlRelationalTableModel() */

QSqlRelationalTableModel * __thiscall
QSqlRelationalTableModel::~QSqlRelationalTableModel(QSqlRelationalTableModel *this)

{
  *(undefined ***)this = &PTR_metaObject_0003cdcc;
  QSqlTableModel::~QSqlTableModel((QSqlTableModel *)this);
  return this;
}
