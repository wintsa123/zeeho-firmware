// 功能：实现 index：处理相关业务逻辑；调用 QStandardItemModel::index、FUN_41bbda48、QStandardItem::rowCount、QStandardItem::columnCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：index
// 地址：0x41bbad7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::index(int, int, QModelIndex const&) const */

int QStandardItemModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  QStandardItem *this;
  int iVar1;
  int in_r3;
  undefined4 in_stack_00000000;

  this = (QStandardItem *)FUN_41bbda48(*(undefined4 *)(param_2 + 4),in_stack_00000000);
  if ((((this == (QStandardItem *)0x0) || ((int)param_3 < 0)) || (in_r3 < 0)) ||
     ((iVar1 = QStandardItem::rowCount(this), iVar1 <= (int)param_3 ||
      (iVar1 = QStandardItem::columnCount(this), iVar1 <= in_r3)))) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(QModelIndex **)param_1 = param_3;
    *(int *)(param_1 + 4) = in_r3;
    *(QStandardItem **)(param_1 + 8) = this;
    *(int *)(param_1 + 0xc) = param_2;
  }
  return param_1;
}
