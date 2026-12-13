// 功能：功能未能确认。
// 名称：rtw_list_splice_tail
// 地址：0x68a78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_list_splice_tail(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)*param_1) {
    return;
  }
  piVar1 = *(int **)(param_2 + 4);
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar3 + 4) = piVar1;
  *piVar1 = iVar3;
  *piVar2 = param_2;
  *(int **)(param_2 + 4) = piVar2;
  return;
}
