// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b222、FUN_4158b740、QSortFilterProxyModelPrivate::source_items_removed、QMessageLogger::warning、QAbstractItemModel::beginResetModel，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41588104
// 地址：0x41588104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588104(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QAbstractItemModel *this;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((-1 < param_3) && (-1 < param_4)) &&
     (iVar1 = FUN_4158b222(param_1 + 0x5c), iVar1 != *(int *)(param_1 + 0x5c))) {
    piVar5 = *(int **)(iVar1 + 0x18);
    if (param_5 == 2) {
      piVar7 = piVar5 + 2;
      piVar4 = piVar5;
    }
    else {
      piVar7 = piVar5 + 3;
      piVar4 = piVar5 + 1;
    }
    if (*(int *)(*piVar7 + 4) <= param_4) {
      param_4 = *(int *)(*piVar7 + 4) + -1;
    }
    iVar6 = (param_4 - param_3) + 1;
    FUN_4158b740(piVar7,param_3,iVar6);
    iVar1 = *(int *)(*piVar4 + 4);
    if (*(int *)(*piVar7 + 4) < iVar1) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = -0x7d;
      local_3c[5] = '\x03';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qsortfilterproxymodel.cpp"
      ;
      local_30 =
      "void QSortFilterProxyModelPrivate::source_items_removed(const QModelIndex&, int, int, Qt::Orientation)"
      ;
      local_2c = "default";
      QMessageLogger::warning
                (local_3c,"QSortFilterProxyModel: inconsistent changes reported by source model");
      this = *(QAbstractItemModel **)(param_1 + 4);
      QAbstractItemModel::beginResetModel(this);
      FUN_41587f76(param_1,param_2);
      QAbstractItemModel::endResetModel(this);
    }
    else {
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        iVar2 = *(int *)(*piVar4 + iVar3 * 4 + *(int *)(*piVar4 + 0xc));
        if (param_3 <= iVar2) {
          FUN_4158b6ee(piVar4);
          *(int *)(iVar3 * 4 + *piVar4 + *(int *)(*piVar4 + 0xc)) = iVar2 - iVar6;
        }
      }
      FUN_41587cdc(param_1,piVar4,piVar7);
      FUN_41587fb2(param_1,param_2,piVar5,param_5,param_3,param_4,iVar6,1);
    }
  }
  return;
}
