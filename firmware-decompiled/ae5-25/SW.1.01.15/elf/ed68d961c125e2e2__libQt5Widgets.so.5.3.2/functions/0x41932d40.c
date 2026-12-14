// 功能：实现 selectedIndexes：处理相关业务逻辑；调用 QListView::selectedIndexes、FUN_4186e0fe、QItemSelectionModel::selectedIndexes、FUN_419351da、FUN_418cd89c，操作全局量 LAB_41932dd2，根据条件分支处理，包含循环遍历。
// 名称：selectedIndexes
// 地址：0x41932d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::selectedIndexes() const */

void QListView::selectedIndexes(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  QModelIndex *pQVar4;
  int *in_r1;
  int iVar5;
  uint *local_3c;
  undefined1 auStack_38 [20];

  iVar5 = in_r1[1];
  iVar1 = FUN_4186e0fe(iVar5 + 0x1a0);
  if (iVar1 == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    iVar1 = 0;
    QItemSelectionModel::selectedIndexes();
    while( true ) {
      if ((int)(local_3c[3] - local_3c[2]) <= iVar1) break;
      iVar2 = FUN_419351da(&local_3c,iVar1);
      iVar3 = (**(code **)(*in_r1 + 0x150))();
      if (iVar3 == 0) {
        FUN_418cd89c(auStack_38,iVar2);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar5 + 0x1f0));
        iVar3 = FUN_418cd874(auStack_38,pQVar4);
        if ((iVar3 == 0) || (*(int *)(iVar5 + 0x2e0) != *(int *)(iVar2 + 4))) goto LAB_41932dd2;
        iVar1 = iVar1 + 1;
      }
      else {
LAB_41932dd2:
        if ((-1 < iVar1) && (iVar1 < (int)(local_3c[3] - local_3c[2]))) {
          if (1 < *local_3c) {
            FUN_418cdfb8(&local_3c,local_3c[1]);
          }
          if ((void *)local_3c[local_3c[2] + iVar1 + 4] != (void *)0x0) {
            operator_delete((void *)local_3c[local_3c[2] + iVar1 + 4]);
          }
          QListData::remove((int)&local_3c);
        }
      }
      iVar1 = iVar1 + 1;
    }
    *in_r0 = local_3c;
    local_3c = &QListData::shared_null;
    FUN_418cdada(&local_3c);
  }
  return;
}
