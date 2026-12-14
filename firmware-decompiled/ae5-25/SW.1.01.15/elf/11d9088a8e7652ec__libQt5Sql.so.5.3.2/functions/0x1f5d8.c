// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlDriver::QSqlDriver、QString::fromLatin1_helper、QSqlError::QSqlError、QSqlDriver::setLastError、QSqlError::~QSqlError，使用字符串 "Driver not loaded"，并访问全局量 PTR_metaObject_0003c76c，返回处理结果。
// 名称：FUN_0001f5d8
// 地址：0x1f5d8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlDriver * FUN_0001f5d8(QSqlDriver *param_1)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  QSqlError aQStack_28 [16];

  QSqlDriver::QSqlDriver(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_0003c76c;
  local_34 = QString::fromLatin1_helper("Driver not loaded",0x11);
  local_30 = QString::fromLatin1_helper("Driver not loaded",0x11);
  local_2c = &QArrayData::shared_null;
  QSqlError::QSqlError(aQStack_28,&local_34,&local_30,1,&local_2c);
  QSqlDriver::setLastError(param_1,aQStack_28);
  QSqlError::~QSqlError(aQStack_28);
  FUN_0001f4a6(&local_2c);
  FUN_0001f4a6(&local_30);
  FUN_0001f4a6(&local_34);
  return param_1;
}
