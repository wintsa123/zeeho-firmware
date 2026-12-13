// 功能：功能未能确认；可见将 0x80000000 写入 param_1 偏移 8 处的操作。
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
