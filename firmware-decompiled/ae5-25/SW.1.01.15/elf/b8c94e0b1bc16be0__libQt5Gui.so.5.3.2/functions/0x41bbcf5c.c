// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：sortChildren
// 地址：0x41bbcf5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::sortChildren(int, Qt::SortOrder) */

void __thiscall QStandardItem::sortChildren(QStandardItem *this,int param_1,undefined4 param_3)

{
  int iVar1;
  QPersistentModelIndex *this_00;
  undefined4 *puVar2;
  int iVar3;
  uint *local_3c;
  QPersistentModelIndex aQStack_38 [4];
  undefined4 local_34;
  QModelIndex aQStack_30 [20];

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar1 = rowCount(this);
    if (iVar1 != 0) {
      local_3c = &QListData::shared_null;
      if (*(int *)(iVar3 + 4) != 0) {
        index();
        QPersistentModelIndex::QPersistentModelIndex(aQStack_38,aQStack_30);
        if (*local_3c < 2) {
          QPersistentModelIndex::QPersistentModelIndex
                    ((QPersistentModelIndex *)&local_34,aQStack_38);
          puVar2 = (undefined4 *)QListData::append();
          *puVar2 = local_34;
        }
        else {
          this_00 = (QPersistentModelIndex *)FUN_41bbe8f4(&local_3c,0x7fffffff,1);
          QPersistentModelIndex::QPersistentModelIndex(this_00,aQStack_38);
        }
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_38);
        QAbstractItemModel::layoutAboutToBeChanged(*(undefined4 *)(iVar3 + 4),&local_3c,1);
      }
      FUN_41bbcc38(iVar3,param_1,param_3);
      if (*(int *)(iVar3 + 4) != 0) {
        QAbstractItemModel::layoutChanged(*(int *)(iVar3 + 4),&local_3c,1);
      }
      FUN_41bbda78(&local_3c);
    }
  }
  return;
}
