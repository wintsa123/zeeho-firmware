// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_4192fdb6
// 地址：0x4192fdb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192fdb6(int param_1)

{
  QModelIndex *pQVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  piVar2 = *(int **)(param_1 + 0x18c);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x3c);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
                    /* WARNING: Could not recover jumptable at 0x4192fdd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,pQVar1);
  return;
}
