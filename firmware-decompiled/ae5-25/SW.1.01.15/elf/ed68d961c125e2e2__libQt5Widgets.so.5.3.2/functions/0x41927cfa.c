// 功能：实现 selectedIndexes：处理相关业务逻辑；调用 QAbstractItemView::selectedIndexes、FUN_4186e0fe、QItemSelectionModel::selectedIndexes、FUN_418cdada、FUN_41929f2a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedIndexes
// 地址：0x41927cfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectedIndexes() const */

void QAbstractItemView::selectedIndexes(void)

{
  void **in_r0;
  int iVar1;
  int *in_r1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *local_14;

  iVar1 = in_r1[1];
  *in_r0 = &QListData::shared_null;
  local_14 = in_r1;
  iVar1 = FUN_4186e0fe(iVar1 + 0x1a0);
  if (iVar1 != 0) {
    QItemSelectionModel::selectedIndexes();
    piVar2 = *in_r0;
    *in_r0 = local_14;
    local_14 = piVar2;
    FUN_418cdada(&local_14);
    FUN_41929f2a();
    puVar5 = (undefined4 *)((int)*in_r0 + *(int *)((int)*in_r0 + 8) * 4 + 0x10);
    while( true ) {
      FUN_41929f2a();
      if (puVar5 == (undefined4 *)((int)*in_r0 + *(int *)((int)*in_r0 + 0xc) * 4 + 0x10)) break;
      iVar1 = (**(code **)(*in_r1 + 0x150))();
      if (iVar1 == 0) {
        puVar5 = puVar5 + 1;
      }
      else {
        puVar3 = *in_r0;
        if (1 < *puVar3) {
          uVar4 = puVar3[2];
          FUN_41929f2a();
          puVar5 = (undefined4 *)
                   ((int)*in_r0 +
                   (int)puVar5 + (*(int *)((int)*in_r0 + 8) * 4 - (int)(puVar3 + uVar4 + 4)) + 0x10)
          ;
        }
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = (undefined4 *)QListData::erase(in_r0);
      }
    }
  }
  return;
}
