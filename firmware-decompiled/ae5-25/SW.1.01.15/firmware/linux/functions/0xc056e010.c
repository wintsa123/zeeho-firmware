// 功能：功能未能确认；可见对 kmem_cache_alloc、__task_pid_nr_ns 的调用。
// 名称：gckOS_CreateSignal
// 地址：0xc056e010
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_CreateSignal(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_20 [2];

  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),4);
    puVar1[5] = uVar2;
    puVar1[3] = param_2;
    puVar1[6] = 0;
    *puVar1 = 0;
    __init_waitqueue_head(puVar1 + 1,"&x->wait",&DAT_c08496f8);
    puVar1[4] = 1;
    idr_preload(0x24002c0);
    auStack_20[0] = 0x2080020;
    iVar3 = *(int *)(param_1 + 0x38) + 1;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar3 = idr_alloc(param_1 + 0x20,puVar1,iVar3,0);
    if (0 < iVar3) {
      puVar1[7] = iVar3;
      *(int *)(param_1 + 0x38) = iVar3;
    }
    if (iVar3 < 0) {
      kfree(puVar1);
      return 0xfffffff0;
    }
    uVar2 = 0;
    *param_3 = puVar1[7];
  }
  return uVar2;
}
