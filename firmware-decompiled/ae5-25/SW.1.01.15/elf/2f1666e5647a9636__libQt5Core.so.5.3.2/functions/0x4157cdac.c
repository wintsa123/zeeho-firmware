// 功能：QAbstractItemModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x4157cdac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::hasChildren(QModelIndex const&) const */

undefined4 QAbstractItemModel::hasChildren(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))();
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
