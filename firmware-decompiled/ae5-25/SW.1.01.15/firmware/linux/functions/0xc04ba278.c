// 功能：功能未能确认；可见对 remove_wait_queue、kmem_cache_free 的调用。
// 名称：ep_unregister_pollwait.constprop.0
// 地址：0xc04ba278
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_unregister_pollwait_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x24);
  while (param_1 + 0x24 != iVar1) {
    piVar3 = *(int **)(param_1 + 0x24);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    if (piVar3[8] != 0) {
      remove_wait_queue(piVar3[8],piVar3 + 3,iVar1,piVar2,param_4);
    }
    kmem_cache_free(DAT_c0800a18,piVar3);
    iVar1 = *(int *)(param_1 + 0x24);
  }
  return;
}
