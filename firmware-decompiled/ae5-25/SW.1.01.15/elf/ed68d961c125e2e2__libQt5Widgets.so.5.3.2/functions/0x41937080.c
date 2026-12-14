// 功能：实现 indexAt：处理相关业务逻辑；调用 QTableView::indexAt、FUN_419296cc、rowAt、columnAt、FUN_4193704e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexAt
// 地址：0x41937080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::indexAt(QPoint const&) const */

QTableView * __thiscall QTableView::indexAt(QTableView *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int local_34;
  int iStack_30;

  iVar4 = *(int *)(param_1 + 4);
  FUN_419296cc(iVar4);
  iVar1 = rowAt((int)param_1);
  iVar2 = columnAt((int)param_1);
  if ((iVar1 < 0) || (iVar2 < 0)) {
    *(undefined4 *)this = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  else {
    if (*(int *)(*(int *)(iVar4 + 0x2d4) + 0xc) != 0) {
      FUN_4193704e(&local_34,iVar4,iVar1,iVar2);
      iVar1 = local_34;
      iVar2 = iStack_30;
    }
    piVar5 = *(int **)(iVar4 + 0x18c);
    pcVar6 = *(code **)(*piVar5 + 0x30);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar4 + 0x1f0));
    (*pcVar6)(this,piVar5,iVar1,iVar2,pQVar3);
  }
  return this;
}
