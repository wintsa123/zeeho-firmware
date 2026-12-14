// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194d63a、FUN_418cdada、FUN_4194f66c、QAbstractTableModel::~QAbstractTableModel，操作全局量 PTR_LAB_419968a4_1_41a33514，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4194d6a6
// 地址：0x4194d6a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTableModel * FUN_4194d6a6(QAbstractTableModel *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419968a4_1_41a33514;
  FUN_4194d63a();
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  FUN_418cdada(param_1 + 0x18);
  FUN_4194f66c(param_1 + 0x14);
  FUN_4194f66c(param_1 + 0x10);
  FUN_4194f66c(param_1 + 0xc);
  QAbstractTableModel::~QAbstractTableModel(param_1);
  return param_1;
}
