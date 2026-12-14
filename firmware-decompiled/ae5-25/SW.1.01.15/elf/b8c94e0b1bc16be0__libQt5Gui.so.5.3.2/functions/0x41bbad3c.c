// 功能：实现 flags：处理相关业务逻辑；调用 QStandardItemModel::flags、FUN_41bbda48、QStandardItem::flags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：flags
// 地址：0x41bbad3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::flags(QModelIndex const&) const */

undefined4 __thiscall QStandardItemModel::flags(QStandardItemModel *this,QModelIndex *param_1)

{
  undefined4 uVar1;
  QStandardItem *this_00;

  if (((*(int *)param_1 < 0) || (*(int *)(param_1 + 4) < 0)) ||
     (*(int *)(param_1 + 0xc) != *(int *)(*(int *)(this + 4) + 4))) {
    this_00 = *(QStandardItem **)(*(int *)(this + 4) + 0x60);
  }
  else {
    this_00 = (QStandardItem *)FUN_41bbda48();
    if (this_00 == (QStandardItem *)0x0) {
      return 0x2f;
    }
  }
  uVar1 = QStandardItem::flags(this_00);
  return uVar1;
}
