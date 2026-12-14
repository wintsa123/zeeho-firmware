// 功能：时间编辑下操作：按选中字段增量（分钟上限 60、小时上限 23）并更新显示。
// 名称：DownOperator
// 地址：0x143ca4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::DownOperator(OperatorWidget*) */

void TimeSetting::DownOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x68) == 0) {
    if (iVar1 != 0) {
      if (iVar1 != 1) goto TimeSetting_UpdataTimeStr;
LAB_00143cd6:
      iVar1 = *(int *)(param_1 + 0x70) + 1;
      if (0x3c < iVar1) {
        iVar1 = 0x3c;
      }
      *(int *)(param_1 + 0x70) = iVar1;
      goto TimeSetting_UpdataTimeStr;
    }
LAB_00143cc2:
    iVar1 = *(int *)(param_1 + 0x6c) + 1;
    if (0x17 < iVar1) {
      iVar1 = 0x17;
    }
  }
  else {
    if (iVar1 == 1) goto LAB_00143cc2;
    if (iVar1 == 2) goto LAB_00143cd6;
    if ((iVar1 != 0) || (0xb < *(int *)(param_1 + 0x6c))) goto TimeSetting_UpdataTimeStr;
    iVar1 = *(int *)(param_1 + 0x6c) + 0xc;
  }
  *(int *)(param_1 + 0x6c) = iVar1;
TimeSetting_UpdataTimeStr:
  UpdataTimeStr((TimeSetting *)param_1);
  return;
}
