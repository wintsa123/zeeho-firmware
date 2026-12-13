// 功能：功能未能确认；可见对 QSqlResult::boundValue 的调用。
// 名称：boundValue
// 地址：0x1e7c6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::boundValue(QString const&) const */

QSqlQuery * __thiscall QSqlQuery::boundValue(QSqlQuery *this,QString *param_1)

{
  QSqlResult::boundValue((QSqlResult *)this,*(QString **)(*(int *)param_1 + 4));
  return this;
}
