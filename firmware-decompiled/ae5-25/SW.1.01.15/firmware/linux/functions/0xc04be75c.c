// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：posix_unblock_lock
// 地址：0xc04be75c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_unblock_lock(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (*param_1 == 0) {
    return 0xfffffffe;
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1[3];
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_1[3] = 0;
    param_1[4] = 0;
  }
  piVar2 = (int *)param_1[6];
  iVar1 = param_1[5];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0;
  param_1[5] = (int)(param_1 + 5);
  param_1[6] = (int)(param_1 + 5);
  return 0;
}
