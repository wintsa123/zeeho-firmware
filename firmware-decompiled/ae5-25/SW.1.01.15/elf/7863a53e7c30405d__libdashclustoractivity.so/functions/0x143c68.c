// 功能：时间编辑上操作：按当前选中字段（时/分/上下午）减量并更新显示字符串，24 小时制下处理跨 12 小时。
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
