// 功能：功能未能确认；可见将 param_2 写入 iVar3 偏移 4 处的操作。
// 名称：rtw_list_splice_init
// 地址：0x68a58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_list_splice_init(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)*param_1) {
    return;
  }
  iVar2 = *param_2;
  iVar3 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar3 + 4) = param_2;
  *param_2 = iVar3;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}
