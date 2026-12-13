// 功能：功能未能确认；函数体调用了 FUN_00022678。
// 名称：FUN_000250aa
// 地址：0x250aa
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000250aa(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if ((iVar1 != 0) && (iVar1 = FUN_00022678(), iVar1 == 0)) {
    param_1[1] = 0;
  }
  if ((param_1[1] == 0) || (*(int *)(param_1[1] + 4) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_2;
  }
  *param_1 = uVar2;
  return param_1;
}
