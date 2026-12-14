// 功能：实现 data：处理相关业务逻辑；调用 QStandardItemModel::data、FUN_41bbda48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x41bbad10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::data(QModelIndex const&, int) const */

QModelIndex * QStandardItemModel::data(QModelIndex *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_41bbda48(*(undefined4 *)(param_2 + 4));
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    (**(code **)(*piVar1 + 8))(param_1,piVar1);
  }
  return param_1;
}
