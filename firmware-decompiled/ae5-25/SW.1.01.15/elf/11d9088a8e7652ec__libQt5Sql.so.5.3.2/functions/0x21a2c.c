// 功能：实现 keyValues：处理相关业务逻辑；调用 QSqlRecord::keyValues、QSqlRecord、count、fieldName、value，包含循环遍历，返回处理结果。
// 名称：keyValues
// 地址：0x21a2c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::keyValues(QSqlRecord const&) const */

QSqlRecord * QSqlRecord::keyValues(QSqlRecord *param_1)

{
  QVariant *pQVar1;
  QString *in_r1;
  QSqlRecord *in_r2;
  QSqlRecord aQStack_2c [4];
  QSqlRecord aQStack_28 [16];

  QSqlRecord(param_1,in_r2);
  pQVar1 = (QVariant *)count(param_1);
  while (pQVar1 = pQVar1 + -1, -1 < (int)pQVar1) {
    fieldName(aQStack_2c,(int)param_1);
    value(aQStack_28,in_r1);
    setValue((int)param_1,pQVar1);
    QVariant::~QVariant((QVariant *)aQStack_28);
    FUN_0001f4a6(aQStack_2c);
  }
  return param_1;
}
