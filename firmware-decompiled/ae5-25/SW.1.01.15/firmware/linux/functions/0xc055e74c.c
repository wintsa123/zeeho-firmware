// 功能：功能未能确认；可见对 kmem_cache_alloc、con_release_unimap 的调用。
// 名称：con_do_clear_unimap
// 地址：0xc055e74c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_do_clear_unimap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(param_1 + 500);
  if (iVar4 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x80) + -1;
    *(int *)(iVar4 + 0x80) = iVar3;
    iVar1 = _DAT_c0848614;
    if (iVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x84) = 0;
      if (iVar1 == iVar4) {
        _DAT_c0848614 = 0;
      }
      *(undefined4 *)(iVar4 + 0x80) = 1;
      con_release_unimap(iVar4);
      return 0;
    }
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
    if (iVar1 == 0) {
      *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
      return 0xfffffff4;
    }
  }
  piVar2 = *(int **)(param_1 + 500);
  *(undefined4 *)(iVar1 + 0x80) = 1;
  *piVar2 = iVar1;
  return 0;
}
