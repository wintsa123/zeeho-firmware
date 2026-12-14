// 功能：安排任务地址空间的内存节点迁移：为 mm 分配 cpuset_migrate_mm_work 并 queue_work_on 到迁移工作队列，分配失败则直接 mmput。
// 名称：cpuset_migrate_mm
// 地址：0xc045bff8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpuset_migrate_mm(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    mmput(param_1);
    return;
  }
  uVar2 = *param_2;
  puVar1[6] = *param_3;
  puVar1[4] = param_1;
  puVar1[5] = uVar2;
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc045bfe5;
  queue_work_on(1,_DAT_c08422a0);
  return;
}
