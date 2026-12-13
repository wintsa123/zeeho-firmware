// 功能：功能未能确认；可见对 QAbstractTableModel 的调用。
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
