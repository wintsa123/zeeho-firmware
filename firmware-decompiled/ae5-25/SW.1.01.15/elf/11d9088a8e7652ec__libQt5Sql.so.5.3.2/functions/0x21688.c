// 功能：功能未能确认；可见对 QVariant::QVariant、QSqlField 的调用。
// 名称：value
// 地址：0x21688
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::value(int) const */

QSqlRecord * __thiscall QSqlRecord::value(QSqlRecord *this,int param_1)

{
  QVariant aQStack_28 [28];

  FUN_00021646(aQStack_28,**(undefined4 **)param_1);
  QVariant::QVariant((QVariant *)this,aQStack_28);
  QSqlField::~QSqlField((QSqlField *)aQStack_28);
  return this;
}
