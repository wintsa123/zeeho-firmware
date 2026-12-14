// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlField::QSqlField、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021646
// 地址：0x21646
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlField * FUN_00021646(QSqlField *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *local_14;
  uint uStack_10;

  uStack_10 = param_3;
  if (param_3 < (uint)param_2[1]) {
    local_14 = param_2;
    QSqlField::QSqlField(param_1,(QSqlField *)((int)param_2 + param_3 * 0x18 + param_2[3]));
  }
  else {
    local_14 = &QArrayData::shared_null;
    QSqlField::QSqlField(param_1,&local_14,0,&QArrayData::shared_null,param_1);
    FUN_0001f4a6(&local_14);
  }
  return param_1;
}
