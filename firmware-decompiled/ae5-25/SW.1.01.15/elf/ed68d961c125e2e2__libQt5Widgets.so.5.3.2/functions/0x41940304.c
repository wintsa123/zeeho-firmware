// 功能：实现 columnRanges：处理相关业务逻辑；调用 QTreeViewPrivate::columnRanges、QHeaderView::visualIndex、QHeaderView::logicalIndex、QHeaderView::isSectionHidden、FUN_418dc500，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：columnRanges
// 地址：0x41940304
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::columnRanges(QModelIndex const&, QModelIndex const&) const */

QModelIndex * QTreeViewPrivate::columnRanges(QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 **ppuVar3;
  int in_r2;
  int in_r3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(param_2 + 0x2dc),*(int *)(in_r2 + 4));
  iVar2 = QHeaderView::visualIndex(*(QHeaderView **)(param_2 + 0x2dc),*(int *)(in_r3 + 4));
  iVar4 = iVar1;
  if (iVar2 <= iVar1) {
    iVar4 = iVar2;
    iVar2 = iVar1;
  }
  local_38 = &QListData::shared_null;
  for (; iVar4 <= iVar2; iVar4 = iVar4 + 1) {
    local_30 = (undefined4 *)QHeaderView::logicalIndex(*(QHeaderView **)(param_2 + 0x2dc),iVar4);
    iVar1 = QHeaderView::isSectionHidden(*(QHeaderView **)(param_2 + 0x2dc),(int)local_30);
    if (iVar1 == 0) {
      FUN_418dc500(&local_38,&local_30);
    }
  }
  FUN_4187ea8c(&local_38);
  puVar6 = local_38 + local_38[2] + 4;
  FUN_4187ea8c(&local_38);
  puVar5 = local_38 + local_38[3] + 4;
  if (puVar5 != puVar6) {
    ppuVar3 = &local_30;
    local_34 = puVar6;
    local_30 = puVar5;
    FUN_4187ec52(&local_34,ppuVar3,(0x1f - LZCOUNT((int)puVar5 - (int)puVar6 >> 2)) * 2,0);
    local_30 = puVar6;
    if ((int)puVar5 - (int)puVar6 < 0x41) {
      local_34 = puVar5;
      FUN_4187eb4e(ppuVar3,&local_34,0);
    }
    else {
      puVar6 = puVar6 + 0x10;
      local_34 = puVar6;
      FUN_4187eb4e(ppuVar3,&local_34,0);
      for (; puVar5 != puVar6; puVar6 = puVar6 + 1) {
        local_30 = puVar6;
        ppuVar3 = (undefined4 **)FUN_4193c7f8(ppuVar3);
      }
    }
  }
  *(undefined4 **)param_1 = &QListData::shared_null;
  local_30 = (undefined4 *)0xfffffffe;
  local_2c = (undefined4 *)0xfffffffe;
  for (iVar2 = 0; iVar2 < (int)(local_38[3] - local_38[2]); iVar2 = iVar2 + 1) {
    puVar6 = (undefined4 *)local_38[local_38[2] + iVar2 + 4];
    if ((undefined4 *)((int)local_2c + 1) == puVar6) {
      local_2c = (undefined4 *)((int)local_2c + 1);
    }
    else {
      if (local_30 != (undefined4 *)0xfffffffe) {
        FUN_4194372a(param_1,&local_30);
      }
      local_30 = puVar6;
      local_2c = puVar6;
    }
  }
  if (local_30 != (undefined4 *)0xfffffffe) {
    FUN_4194372a(param_1,&local_30);
  }
  FUN_4189290c(&local_38);
  return param_1;
}
