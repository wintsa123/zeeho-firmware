// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4193c0b6
// 地址：0x4193c0b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193c0b6(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_18;
  int *local_14;

  local_18 = param_1;
  local_14 = param_2;
  if (1 < *(uint *)(*param_2 + 8)) {
    local_18 = (undefined4 *)*param_3;
    FUN_4193bfda(&local_14,param_2,&local_18);
    *param_3 = local_14;
  }
  piVar1 = (int *)*param_3;
  piVar3 = (int *)*param_2;
  if (piVar1 != piVar3) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    piVar3 = (int *)*piVar1;
    operator_delete(piVar1);
    *(int *)(*param_2 + 0xc) = *(int *)(*param_2 + 0xc) + -1;
  }
  *param_1 = piVar3;
  return param_1;
}
