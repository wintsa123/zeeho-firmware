// 功能：实现 itemData：处理相关业务逻辑；调用 QStandardItemModel::itemData、FUN_41bbda48、FUN_41bbcb60，根据条件分支处理，返回处理结果。
// 名称：itemData
// 地址：0x41bbcc08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::itemData(QModelIndex const&) const */

QModelIndex * QStandardItemModel::itemData(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_41bbda48(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QMapDataBase::shared_null;
  }
  else {
    FUN_41bbcb60(param_1,*(undefined4 *)(iVar1 + 4));
  }
  return param_1;
}
