// 功能：实现 primaryIndex：处理相关业务逻辑；调用 QSqlDatabase::primaryIndex，读写参数对象字段，返回处理结果。
// 名称：primaryIndex
// 地址：0x1fab6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::primaryIndex(QString const&) const */

QSqlDatabase * __thiscall QSqlDatabase::primaryIndex(QSqlDatabase *this,QString *param_1)

{
  (**(code **)(**(int **)(*(int *)param_1 + 8) + 0x44))();
  return this;
}
