// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、rowViewportPosition 的调用。
// 名称：visualRect
// 地址：0x4193786e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::visualRect(QModelIndex const&) const */

QModelIndex * QTableView::visualRect(QModelIndex *param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTableView *in_r1;
  int *in_r2;
  int iVar6;
  undefined1 auStack_34 [24];

  if (((-1 < *in_r2) && (-1 < in_r2[1])) &&
     (iVar6 = *(int *)(in_r1 + 4), in_r2[3] == *(int *)(iVar6 + 0x18c))) {
    FUN_418cd89c(auStack_34);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    iVar2 = FUN_418cd874(auStack_34,pQVar1);
    if ((iVar2 != 0) &&
       ((*(int *)(*(int *)(iVar6 + 0x2d4) + 0xc) != 0 ||
        (iVar2 = (**(code **)(*(int *)in_r1 + 0x150))(), iVar2 == 0)))) {
      FUN_419296cc(iVar6);
      if (*(int *)(*(int *)(iVar6 + 0x2d4) + 0xc) == 0) {
        iVar6 = rowViewportPosition((int)in_r1);
        iVar2 = rowHeight((int)in_r1);
        iVar3 = columnViewportPosition((int)in_r1);
        iVar4 = columnWidth((int)in_r1);
        iVar5 = showGrid(in_r1);
        *(int *)param_1 = iVar3;
        *(int *)(param_1 + 4) = iVar6;
        *(int *)(param_1 + 8) = (iVar4 - iVar5) + iVar3 + -1;
        *(int *)(param_1 + 0xc) = (iVar2 - iVar5) + iVar6 + -1;
        return param_1;
      }
      FUN_4193704e(auStack_34,iVar6,*in_r2,in_r2[1]);
      FUN_4193683c(param_1,iVar6,auStack_34);
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return param_1;
}
