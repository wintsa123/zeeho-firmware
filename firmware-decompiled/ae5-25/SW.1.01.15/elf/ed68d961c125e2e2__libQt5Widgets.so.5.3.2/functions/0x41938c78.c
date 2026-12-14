// 功能：实现 selectedIndexes：处理相关业务逻辑；调用 QTableView::selectedIndexes、FUN_4186e0fe、QItemSelectionModel::selectedIndexes、FUN_418cdada、FUN_418cd89c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedIndexes
// 地址：0x41938c78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::selectedIndexes() const */

void QTableView::selectedIndexes(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  QModelIndex *pQVar3;
  undefined4 uVar4;
  int *in_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30 [5];

  iVar6 = in_r1[1];
  *in_r0 = &QListData::shared_null;
  local_44 = &QListData::shared_null;
  iVar1 = FUN_4186e0fe(iVar6 + 0x1a0);
  if (iVar1 != 0) {
    QItemSelectionModel::selectedIndexes();
    puVar5 = local_30[0];
    local_30[0] = local_44;
    local_44 = puVar5;
    FUN_418cdada(local_30);
  }
  iVar1 = 0;
  while( true ) {
    if ((int)(local_44[3] - local_44[2]) <= iVar1) break;
    puVar5 = (undefined4 *)local_44[local_44[2] + iVar1 + 4];
    local_40 = *puVar5;
    uStack_3c = puVar5[1];
    uStack_38 = puVar5[2];
    uStack_34 = puVar5[3];
    iVar2 = (**(code **)(*in_r1 + 0x150))();
    if (iVar2 == 0) {
      FUN_418cd89c(local_30,&local_40);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar6 + 0x1f0));
      iVar2 = FUN_418cd874(local_30,pQVar3);
      if (iVar2 != 0) {
        if (*(uint *)*in_r0 < 2) {
          uVar4 = QListData::append();
        }
        else {
          uVar4 = FUN_419207ec();
        }
        FUN_419363ca(uVar4,&local_40);
      }
    }
    iVar1 = iVar1 + 1;
  }
  FUN_418cdada(&local_44);
  return;
}
