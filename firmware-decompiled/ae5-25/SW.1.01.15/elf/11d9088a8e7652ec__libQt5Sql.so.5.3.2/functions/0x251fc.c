// 功能：构造 QSqlQueryModel 对象。
// 名称：QSqlQueryModel
// 地址：0x251fc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::QSqlQueryModel(QObject*) */

QSqlQueryModel * __thiscall QSqlQueryModel::QSqlQueryModel(QSqlQueryModel *this,QObject *param_1)

{
  QAbstractItemModelPrivate *pQVar1;

  pQVar1 = operator_new(0x180);
  FUN_00025d8c();
  QAbstractTableModel::QAbstractTableModel((QAbstractTableModel *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_0003cbbc;
  return this;
}
