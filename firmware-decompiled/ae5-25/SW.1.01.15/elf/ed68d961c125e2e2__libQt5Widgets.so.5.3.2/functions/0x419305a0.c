// 功能：QListView：设置 PositionForIndex。
// 名称：setPositionForIndex
// 地址：0x419305a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setPositionForIndex(QPoint const&, QModelIndex const&) */

void __thiscall QListView::setPositionForIndex(QListView *this,QPoint *param_1,QModelIndex *param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [20];

  iVar3 = *(int *)(this + 4);
  if (((*(int *)(iVar3 + 0x2b4) != 0) && (-1 < *(int *)param_2)) && (-1 < *(int *)(param_2 + 4))) {
    if (*(int *)(param_2 + 0xc) == *(int *)(iVar3 + 0x18c)) {
      FUN_418cd89c(auStack_28,param_2);
      pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar3 + 0x1f0));
      iVar2 = FUN_418cd874(auStack_28,pQVar1);
      if (iVar2 != 0) {
        if (*(int *)(iVar3 + 0x2e0) == *(int *)(param_2 + 4)) {
          FUN_419296cc(iVar3);
                    /* WARNING: Could not recover jumptable at 0x41930604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(iVar3 + 0x29c) + 0x4c))(*(int **)(iVar3 + 0x29c),param_1,param_2);
          return;
        }
      }
    }
  }
  return;
}
