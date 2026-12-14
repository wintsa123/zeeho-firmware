// 功能：flow cache 垃圾回收工作函数：把 netns 的过期链表取到本地，逐个调用 flow 对象的释放回调并用 slab 释放表项，同时递减在途计数。
// 名称：flow_cache_gc_task
// 地址：0xc063aaf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_gc_task(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&puStack_20;
  puStack_20 = &puStack_20;
  *(int *)(((uint)&puStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&puStack_20 & 0xffffe000) + 4) + 0x200;
  iVar2 = param_1 + -0xc;
  if (iVar2 != *(int *)(param_1 + -0xc)) {
    puStack_20 = *(undefined4 **)(param_1 + -0xc);
    puStack_1c = *(undefined1 **)(param_1 + -8);
    puStack_20[1] = &puStack_20;
    *(undefined4 ***)puStack_1c = &puStack_20;
    *(int *)(param_1 + -0xc) = iVar2;
    *(int *)(param_1 + -8) = iVar2;
  }
  __local_bh_enable_ip(0xc063ab32,0x200);
  if ((undefined4 **)puStack_20 != &puStack_20) {
    piVar3 = (int *)(param_1 + -4);
    puVar4 = puStack_20;
    puVar5 = (undefined4 *)*puStack_20;
    while( true ) {
      if ((int *)puVar4[0x18] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[0x18] + 8))();
      }
      HintPreloadData(piVar3);
      kmem_cache_free(DAT_c080167c,puVar4);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      if ((undefined4 **)puVar5 == &puStack_20) break;
      puVar4 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    }
  }
  return;
}
