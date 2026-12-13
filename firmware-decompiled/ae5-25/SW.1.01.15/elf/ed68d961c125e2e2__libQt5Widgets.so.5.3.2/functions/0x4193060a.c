// 功能：QListView：设置 ModelColumn。
// 名称：setModelColumn
// 地址：0x4193060a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setModelColumn(int) */

void QListView::setModelColumn(int param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar3;
  int *piVar4;
  code *pcVar5;

  if (-1 < in_r1) {
    iVar3 = *(int *)(param_1 + 4);
    piVar4 = *(int **)(iVar3 + 0x18c);
    pcVar5 = *(code **)(*piVar4 + 0x40);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar3 + 0x1f0));
    iVar2 = (*pcVar5)(piVar4,pQVar1);
    if (in_r1 < iVar2) {
      *(int *)(iVar3 + 0x2e0) = in_r1;
      FUN_41924a50(iVar3,0,extraout_r2,in_r3);
      return;
    }
  }
  return;
}
