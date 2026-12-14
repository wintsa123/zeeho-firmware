// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlResult::QSqlResult、QString::fromLatin1_helper、QSqlError::QSqlError、QSqlResult::setLastError、QSqlError::~QSqlError，使用字符串 "Driver not loaded"，并访问全局量 PTR_FUN_0001f348_1_0003c6e8，返回处理结果。
// 名称：FUN_0001f664
// 地址：0x1f664
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlResult * FUN_0001f664(QSqlResult *param_1,QSqlDriver *param_2)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  QSqlError aQStack_28 [16];

  QSqlResult::QSqlResult(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_0001f348_1_0003c6e8;
  local_34 = QString::fromLatin1_helper("Driver not loaded",0x11);
  local_30 = QString::fromLatin1_helper("Driver not loaded",0x11);
  local_2c = &QArrayData::shared_null;
  QSqlError::QSqlError(aQStack_28,&local_34,&local_30,1,&local_2c);
  QSqlResult::setLastError(param_1,aQStack_28);
  QSqlError::~QSqlError(aQStack_28);
  FUN_0001f4a6(&local_2c);
  FUN_0001f4a6(&local_30);
  FUN_0001f4a6(&local_34);
  return param_1;
}
