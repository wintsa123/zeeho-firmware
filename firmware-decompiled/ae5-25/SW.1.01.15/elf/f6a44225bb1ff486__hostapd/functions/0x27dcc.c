// 功能：功能未能确认；可见对 free 的调用。
// 名称：thunk_FUN_00083f44
// 地址：0x27dcc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void thunk_FUN_00083f44(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_r2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 0x14);
  piVar2 = (int *)*piVar3;
  while (piVar1 = piVar2, piVar3 != (int *)(param_2 + 0x14)) {
    FUN_00083db8(param_1,piVar3 + -4,param_3,piVar3,param_4);
    free(piVar3 + -4);
    piVar2 = (int *)*piVar1;
    piVar3 = piVar1;
    param_3 = extraout_r2;
  }
  return;
}
