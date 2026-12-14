// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41949272、FUN_418cdada、FUN_4194af92、QAbstractListModel::~QAbstractListModel，操作全局量 PTR_LAB_41996846_1_41a333c8，读写参数对象字段，返回处理结果。
// 名称：FUN_419492f0
// 地址：0x419492f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractListModel * FUN_419492f0(QAbstractListModel *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41996846_1_41a333c8;
  FUN_41949272();
  FUN_418cdada(param_1 + 0xc);
  FUN_4194af92(param_1 + 8);
  QAbstractListModel::~QAbstractListModel(param_1);
  return param_1;
}
