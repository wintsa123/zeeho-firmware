// 功能：实现 selectedItems：处理相关业务逻辑；调用 QListWidget::selectedItems、QAbstractItemView::selectionModel、QItemSelectionModel::selectedIndexes、FUN_4194af5c、FUN_419351da，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedItems
// 地址：0x419495e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::selectedItems() const */

void QListWidget::selectedItems(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *puVar2;
  QAbstractItemView *in_r1;
  int iVar3;
  int iVar4;
  undefined4 *local_28;
  QAbstractItemView *local_24;

  iVar4 = *(int *)(in_r1 + 4);
  local_28 = in_r0;
  local_24 = in_r1;
  QAbstractItemView::selectionModel(in_r1);
  QItemSelectionModel::selectedIndexes();
  *in_r0 = &QListData::shared_null;
  iVar3 = 0;
  while( true ) {
    if ((int)(local_28[3] - local_28[2]) <= iVar3) break;
    iVar1 = FUN_4194af5c(*(undefined4 *)(iVar4 + 0x18c));
    puVar2 = (undefined4 *)FUN_419351da(&local_28,iVar3);
    local_24 = (QAbstractItemView *)FUN_4194aff4(iVar1 + 8,*puVar2);
    FUN_4194b144();
    iVar3 = iVar3 + 1;
  }
  FUN_418cdada(&local_28);
  return;
}
