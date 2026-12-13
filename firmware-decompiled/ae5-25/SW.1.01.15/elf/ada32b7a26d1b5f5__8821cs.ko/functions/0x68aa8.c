// 功能：功能未能确认。
// 名称：rtw_hlist_del
// 地址：0x68aa8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hlist_del(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
