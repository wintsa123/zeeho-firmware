// 功能：分配 fair 任务组：为每个 CPU 分配 cfs_rq 与调度实体，调用 init_cfs_bandwidth 初始化带宽，初始化负载与限流链表，失败时 kfree 回滚。
// 名称：alloc_fair_sched_group
// 地址：0xc0438454
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alloc_fair_sched_group(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,param_4,param_4);
  *(int *)(param_1 + 0x6c) = iVar1;
  if (iVar1 != 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    *(int *)(param_1 + 0x68) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x70) = 0x400;
      init_cfs_bandwidth(param_1 + 0xf0);
      iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
        if (puVar2 == (undefined4 *)0x0) {
          kfree(iVar1);
          return 0;
        }
        piVar4 = *(int **)(param_2 + 0x68);
        piVar3 = *(int **)(param_1 + 0x6c);
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0xfff00000;
        *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x20) = 0xfff00000;
        *(undefined4 *)(iVar1 + 0x24) = 0xffffffff;
        iVar5 = *piVar4;
        *(int *)(iVar1 + 0x88) = iVar1 + 0x88;
        *(int *)(iVar1 + 0x8c) = iVar1 + 0x88;
        *(int *)(iVar1 + 0x50) = param_1;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        *(undefined4 **)(iVar1 + 0x40) = &DAT_c0809868;
        *piVar3 = iVar1;
        **(undefined4 **)(param_1 + 0x68) = puVar2;
        if (iVar5 == 0) {
          puVar2[0x12] = 0;
          puVar2[0x14] = &DAT_c0809898;
        }
        else {
          puVar2[0x14] = *(undefined4 *)(iVar5 + 0x54);
          puVar2[0x12] = *(int *)(iVar5 + 0x48) + 1;
        }
        puVar2[0x15] = iVar1;
        puVar2[0x13] = iVar5;
        *puVar2 = 0x400;
        puVar2[1] = 0;
        return 1;
      }
    }
  }
  return 0;
}
