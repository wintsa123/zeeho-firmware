// 功能：功能未能确认；可见对 QSqlField::name、QSqlField 的调用。
// 名称：fieldName
// 地址：0x216ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::fieldName(int) const */

QSqlRecord * __thiscall QSqlRecord::fieldName(QSqlRecord *this,int param_1)

{
  QSqlField aQStack_28 [28];

  FUN_00021646(aQStack_28,**(undefined4 **)param_1);
  QSqlField::name();
  QSqlField::~QSqlField(aQStack_28);
  return this;
}
