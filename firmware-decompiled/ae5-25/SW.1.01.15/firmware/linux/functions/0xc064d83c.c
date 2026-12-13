// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：xt_unregister_table
// 地址：0xc064d83c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xt_unregister_table(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(_DAT_c084d0cc + (uint)*(byte *)(param_1 + 5) * 0x1c);
  iVar1 = _DAT_c084d0cc;
  iVar2 = *param_1;
  piVar3 = (int *)param_1[1];
  iVar4 = param_1[3];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(iVar1 + (uint)*(byte *)(param_1 + 5) * 0x1c);
  kfree(param_1);
  return iVar4;
}
