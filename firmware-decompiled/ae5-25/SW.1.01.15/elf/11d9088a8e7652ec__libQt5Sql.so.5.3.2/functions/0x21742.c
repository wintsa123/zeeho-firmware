// 功能：实现 isNull：检查条件或比较数据并返回判断结果；调用 QSqlRecord::isNull、indexOf，返回处理结果。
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
