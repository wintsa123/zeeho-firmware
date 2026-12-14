// 功能：实现 indexFromItem：处理相关业务逻辑；调用 QStandardItemModel::indexFromItem、FUN_41bbb118，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexFromItem
// 地址：0x41bbb188
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::indexFromItem(QStandardItem const*) const */

QStandardItem * QStandardItemModel::indexFromItem(QStandardItem *param_1)

{
  undefined4 in_r1;
  int in_r2;
  int iVar1;
  undefined4 uVar2;
  QStandardItem *local_18;
  undefined4 local_14;

  if ((in_r2 == 0) || (*(int *)(*(int *)(in_r2 + 4) + 8) == 0)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_1;
  }
  local_18 = param_1;
  local_14 = in_r1;
  FUN_41bbb118(&local_18);
  iVar1 = *(int *)(in_r2 + 4);
  *(undefined4 *)(param_1 + 0xc) = in_r1;
  *(QStandardItem **)param_1 = local_18;
  uVar2 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 4) = local_14;
  *(undefined4 *)(param_1 + 8) = uVar2;
  return param_1;
}
