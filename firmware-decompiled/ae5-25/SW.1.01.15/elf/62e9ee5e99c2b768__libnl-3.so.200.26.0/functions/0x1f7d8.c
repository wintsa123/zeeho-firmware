// 功能：功能未能确认；可见对 free 的调用。
// 名称：__trans_list_clear
// 地址：0x1f7d8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void __trans_list_clear(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    free((void *)piVar1[-1]);
    free(piVar1 + -2);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}
