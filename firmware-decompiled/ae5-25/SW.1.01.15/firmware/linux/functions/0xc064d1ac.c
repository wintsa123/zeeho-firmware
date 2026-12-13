// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：xt_register_target
// 地址：0xc064d1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xt_register_target(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (uint)*(byte *)((int)param_1 + 0x46) * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar2);
  iVar2 = iVar2 + _DAT_c084d0cc;
  iVar1 = *(int *)(iVar2 + 0x14);
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = iVar2 + 0x14;
  *(int **)(iVar2 + 0x14) = param_1;
  mutex_unlock(iVar2);
  return 0;
}
