// 功能：功能未能确认；可见对 UpdataTimeStr 的调用。
// 名称：UpOperator
// 地址：0x143c68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::UpOperator(OperatorWidget*) */

void TimeSetting::UpOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x68) == 0) {
    if (iVar1 != 0) {
      if (iVar1 != 1) goto TimeSetting_UpdataTimeStr;
LAB_00143c98:
      iVar1 = *(int *)(param_1 + 0x70) + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *(int *)(param_1 + 0x70) = iVar1;
      goto TimeSetting_UpdataTimeStr;
    }
LAB_00143c86:
    iVar1 = *(int *)(param_1 + 0x6c) + -1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    if (iVar1 == 1) goto LAB_00143c86;
    if (iVar1 == 2) goto LAB_00143c98;
    if ((iVar1 != 0) || (*(int *)(param_1 + 0x6c) < 0xc)) goto TimeSetting_UpdataTimeStr;
    iVar1 = *(int *)(param_1 + 0x6c) + -0xc;
  }
  *(int *)(param_1 + 0x6c) = iVar1;
TimeSetting_UpdataTimeStr:
  UpdataTimeStr((TimeSetting *)param_1);
  return;
}
