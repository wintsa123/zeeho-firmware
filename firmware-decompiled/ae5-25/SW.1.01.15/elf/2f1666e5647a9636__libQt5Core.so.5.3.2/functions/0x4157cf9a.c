// 功能：QAbstractListModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x4157cf9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::hasChildren(QModelIndex const&) const */

undefined4 QAbstractListModel::hasChildren(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QModelIndex *local_18;
  undefined4 uStack_14;
  int local_10;
  int iStack_c;

  local_18 = param_1;
  local_10 = FUN_4157fc0e();
  if (local_10 == 0) {
    local_18 = (QModelIndex *)0xffffffff;
    uStack_14 = 0xffffffff;
    iStack_c = local_10;
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_18);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
