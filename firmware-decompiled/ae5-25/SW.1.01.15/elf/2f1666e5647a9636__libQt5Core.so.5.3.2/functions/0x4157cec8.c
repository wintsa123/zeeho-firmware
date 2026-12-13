// 功能：QAbstractTableModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x4157cec8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::hasChildren(QModelIndex const&) const */

bool QAbstractTableModel::hasChildren(QModelIndex *param_1)

{
  bool bVar1;
  int iVar2;
  int in_r1;

  if (((param_1 == *(QModelIndex **)(in_r1 + 0xc)) || (iVar2 = FUN_4157fc0e(), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), 0 < iVar2)) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    bVar1 = 0 < iVar2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
