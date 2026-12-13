// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、__aeabi_idivmod 的调用。
// 名称：DownOperator
// 地址：0x166afc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::DownOperator(OperatorWidget*) */

void BtFindDevice::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30 [5];

  QAbstractItemView::currentIndex();
  iVar1 = local_30[0];
  local_30[0] = -1;
  local_30[1] = 0xffffffff;
  local_30[2] = 0;
  local_30[3] = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),local_30);
  if ((iVar2 != 0) && (iVar1 != -1)) {
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    local_38 = 0;
    uStack_34 = 0;
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),&local_40);
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),local_30);
    __aeabi_idivmod(iVar2 + iVar1 + 1,uVar3);
    QTableView::selectRow(*(int *)(param_1 + 0xa8));
    QAbstractItemView::currentIndex();
    *(int *)(param_1 + 0x38) = local_30[0];
  }
  return;
}
