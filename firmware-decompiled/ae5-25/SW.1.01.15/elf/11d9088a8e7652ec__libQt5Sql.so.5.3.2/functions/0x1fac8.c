// 功能：功能未能确认；可见函数指针操作。
// 名称：record
// 地址：0x1fac8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::record(QString const&) const */

QSqlDatabase * __thiscall QSqlDatabase::record(QSqlDatabase *this,QString *param_1)

{
  (**(code **)(**(int **)(*(int *)param_1 + 8) + 0x48))();
  return this;
}
