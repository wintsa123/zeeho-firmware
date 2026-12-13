// 功能：功能未能确认；可见对 indexOf、isNull 的调用。
// 名称：isNull
// 地址：0x21742
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::isNull(QString const&) const */

void QSqlRecord::isNull(QString *param_1)

{
  int iVar1;

  iVar1 = indexOf(param_1);
  isNull((QSqlRecord *)param_1,iVar1);
  return;
}
