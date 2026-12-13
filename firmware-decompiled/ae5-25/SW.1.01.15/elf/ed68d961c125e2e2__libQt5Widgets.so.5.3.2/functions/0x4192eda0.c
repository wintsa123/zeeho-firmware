// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_4192eda0
// 地址：0x4192eda0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192eda0(int param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;

  piVar3 = *(int **)(param_1 + 0x18c);
  iVar2 = *piVar3;
  if (*(int *)(param_1 + 0x2a4) == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x40);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x3c);
  }
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
                    /* WARNING: Could not recover jumptable at 0x4192edc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar3,pQVar1);
  return;
}
