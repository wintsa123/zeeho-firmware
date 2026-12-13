// 功能：功能未能确认；可见对 QSqlField::QSqlField 的调用。
// 名称：FUN_00021c5c
// 地址：0x21c5c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021c5c(QSqlField *param_1,QSqlField *param_2,undefined4 param_3)

{
  QSqlField *pQVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;

  pQVar1 = param_1;
  uStack_18 = param_3;
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    local_1c = &QArrayData::shared_null;
    QSqlField::QSqlField(param_1,&local_1c,0,&QArrayData::shared_null,pQVar1);
    FUN_0001f4a6(&local_1c);
  }
  return;
}
