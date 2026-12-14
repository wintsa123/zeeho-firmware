// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlDatabase::QSqlDatabase、QSqlTableModel::QSqlTableModel、QSqlDatabase::~QSqlDatabase，操作全局量 PTR_metaObject_0003c980，读写参数对象字段。
// 名称：FUN_00028d0c
// 地址：0x28d0c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlTableModel *
FUN_00028d0c(QSqlTableModel *param_1,undefined4 param_2,undefined4 param_3,QSqlDatabase *param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&uStack_1c,param_4);
  QSqlTableModel::QSqlTableModel(param_1,param_3,(QSqlDatabase *)&uStack_1c);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&uStack_1c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)param_1 = &PTR_metaObject_0003c980;
  param_1[8] = (QSqlTableModel)0x1;
  return param_1;
}
