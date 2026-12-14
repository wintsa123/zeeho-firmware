// 功能：为指定 CPU 创建 smpboot 线程：分配线程数据，用 kthread_create_on_cpu 创建并 park，失败时释放数据。
// 名称：__smpboot_create_thread.part.0
// 地址：0xc0431d94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __smpboot_create_thread_part_0
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar2 = param_2;
  uVar4 = param_1[0xc];
  puVar2[2] = param_1;
  uVar3 = kthread_create_on_cpu(0xc0431c1d,puVar2,param_2,uVar4);
  if (0xfffff000 < uVar3) {
    kfree(puVar2);
    return uVar3;
  }
  kthread_park();
  piVar5 = (int *)(uVar3 + 8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  *(uint *)*param_1 = uVar3;
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_2);
  }
  return 0;
}
