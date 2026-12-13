// 功能：功能未能确认；可见对 __init_waitqueue_head、kmem_cache_alloc 的调用。
// 名称：bdi_init
// 地址：0xc04752a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bdi_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  *(int *)param_1 = param_1;
  iVar6 = param_1 + 0xf8;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 0x20) = 100;
  *(undefined4 *)(param_1 + 0x24) = 0x400;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0xf8) = iVar6;
  *(int *)(param_1 + 0xfc) = iVar6;
  __init_waitqueue_head(param_1 + 0x104,"&bdi->wb_waitq",&DAT_c0842468,0x400,param_4);
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_1 + 0x100) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 1;
    __memzero(param_1 + 0x30,200);
    *(int *)(param_1 + 0x3c) = param_1 + 0x3c;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    *(int *)(param_1 + 0x4c) = param_1 + 0x4c;
    *(int *)(param_1 + 0x54) = param_1 + 0x54;
    *(int *)(param_1 + 0x40) = param_1 + 0x3c;
    *(int *)(param_1 + 0xb4) = param_1 + 0xb4;
    *(int *)(param_1 + 0x48) = param_1 + 0x44;
    *(int *)(param_1 + 0x50) = param_1 + 0x4c;
    *(undefined4 *)(param_1 + 0x84) = 0xffff8ad0;
    *(int *)(param_1 + 0x58) = param_1 + 0x54;
    *(int *)(param_1 + 0xb8) = param_1 + 0xb4;
    *(undefined4 *)(param_1 + 200) = 0xc04abc9d;
    *(undefined4 *)(param_1 + 0x9c) = 0x6400;
    *(undefined4 *)(param_1 + 0x98) = 0x6400;
    *(undefined4 *)(param_1 + 0x90) = 0x6400;
    *(undefined4 *)(param_1 + 0x94) = 0x6400;
    *(int *)(param_1 + 0x30) = param_1;
    *(undefined4 *)(param_1 + 0x38) = 0xffff8ad0;
    *(undefined4 *)(param_1 + 0xbc) = 0xffffffe0;
    *(int *)(param_1 + 0xc0) = param_1 + 0xc0;
    *(int *)(param_1 + 0xc4) = param_1 + 0xc0;
    init_timer_key(param_1 + 0xcc,0x200000,0,0);
    piVar4 = (int *)(*(int *)(param_1 + 0x100) + 4);
    *(int *)(param_1 + 0xdc) = param_1 + 0xbc;
    HintPreloadData(piVar4);
    *(undefined4 *)(param_1 + 0xd8) = 0xc042c781;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x100);
    if (*(int *)(param_1 + 0x100) == 0) {
      iVar2 = -0xc;
      iVar5 = 0;
    }
    else {
      iVar2 = fprop_local_init_percpu(param_1 + 0xa0,0x24000c0);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        goto LAB_c04753f6;
      }
      piVar4 = (int *)(*(int *)(param_1 + 0x80) + 4);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        kfree();
      }
      iVar5 = *(int *)(param_1 + 0x100);
    }
    piVar4 = (int *)(iVar5 + 4);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      kfree(iVar5);
    }
  }
LAB_c04753f6:
  *(int *)(param_1 + 0xec) = iVar6;
  *(int **)(param_1 + 0xf0) = *(int **)(param_1 + 0xfc);
  **(int **)(param_1 + 0xfc) = param_1 + 0xec;
  *(int *)(param_1 + 0xfc) = param_1 + 0xec;
  return iVar2;
}
