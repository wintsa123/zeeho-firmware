// 功能：构造 QSqlQueryModel 对象。
// 名称：QSqlQueryModel
// 地址：0x25234
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::QSqlQueryModel(QSqlQueryModelPrivate&, QObject*) */

QSqlQueryModel * __thiscall
QSqlQueryModel::QSqlQueryModel(QSqlQueryModel *this,QSqlQueryModelPrivate *param_1,QObject *param_2)

{
  QAbstractTableModel::QAbstractTableModel
            ((QAbstractTableModel *)this,(QAbstractItemModelPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_0003cbbc;
  return this;
}
