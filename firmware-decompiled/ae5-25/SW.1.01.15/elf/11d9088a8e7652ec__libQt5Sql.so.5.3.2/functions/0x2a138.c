// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlTableModel::~QSqlTableModel，操作全局量 PTR_metaObject_0003c980，返回处理结果。
// 名称：FUN_0002a138
// 地址：0x2a138
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlTableModel * FUN_0002a138(QSqlTableModel *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_0003c980;
  QSqlTableModel::~QSqlTableModel(param_1);
  return param_1;
}
