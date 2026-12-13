// 功能：构造 QSqlError 对象。
// 名称：QSqlError
// 地址：0x22ec0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::QSqlError(QString const&, QString const&, QSqlError::ErrorType, QString const&) */

QSqlError * __thiscall
QSqlError::QSqlError
          (QSqlError *this,QString *param_1,QString *param_2,undefined4 param_4,QString *param_5)

{
  QString *this_00;
  int iVar1;

  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  this_00 = operator_new(0x10);
  *(undefined4 **)this_00 = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xc) = &QArrayData::shared_null;
  *(QString **)(this + 8) = this_00;
  QString::operator=(this_00,param_1);
  QString::operator=((QString *)(*(int *)(this + 8) + 4),param_2);
  iVar1 = *(int *)(this + 8);
  *(undefined4 *)(iVar1 + 8) = param_4;
  QString::operator=((QString *)(iVar1 + 0xc),param_5);
  return this;
}
