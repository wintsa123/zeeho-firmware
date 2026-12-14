// 功能：inetpeer 垃圾回收工作函数：遍历挂起释放的 peer 列表，跳过仍被引用的项，释放引用计数归零的 peer 并重新调度自身。
// 名称：inetpeer_gc_worker
// 地址：0xc065274c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inetpeer_gc_worker(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;

  *(int *)(((uint)&puStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&puStack_30 & 0xffffe000) + 4) + 0x200;
  DAT_c082ff18[1] = &puStack_30;
  puStack_30 = DAT_c082ff18;
  puStack_2c = DAT_c082ff1c;
  *DAT_c082ff1c = &puStack_30;
  DAT_c082ff18 = &DAT_c082ff18;
  DAT_c082ff1c = &DAT_c082ff18;
  __local_bh_enable_ip(inetpeer_gc_worker,0x200);
  if (&puStack_30 != (undefined4 **)puStack_30) {
    if (&puStack_30 != (undefined4 **)puStack_30) {
      puVar1 = puStack_30;
      while( true ) {
        puVar4 = puVar1 + -0x1b;
        if (*(int *)((uint)&puStack_30 & 0xffffe000) << 0x1e < 0) {
          _cond_resched();
        }
        puVar2 = (undefined *)*puVar4;
        if (puVar2 != &DAT_c06f97f4) {
          *(undefined4 ***)(puVar2 + 0x6c) = &puStack_30;
          *(undefined4 **)(puVar2 + 0x70) = puStack_2c;
          *puStack_2c = puVar2 + 0x6c;
          *puVar4 = &DAT_c06f97f4;
          puStack_2c = (undefined4 *)(puVar2 + 0x6c);
        }
        puVar2 = (undefined *)puVar1[-0x1a];
        if (puVar2 != &DAT_c06f97f4) {
          *(undefined4 ***)(puVar2 + 0x6c) = &puStack_30;
          *(undefined4 **)(puVar2 + 0x70) = puStack_2c;
          *puStack_2c = puVar2 + 0x6c;
          puVar1[-0x1a] = &DAT_c06f97f4;
          puStack_2c = (undefined4 *)(puVar2 + 0x6c);
        }
        puVar5 = (undefined4 *)*puVar1;
        if (puVar1[5] == 0) {
          puVar3 = (undefined4 *)puVar1[1];
          puVar5[1] = puVar3;
          *puVar3 = puVar5;
          *puVar1 = 0x100;
          puVar1[1] = 0x200;
          kmem_cache_free(DAT_c0802458,puVar4);
        }
        if (&puStack_30 == (undefined4 **)puVar5) break;
        puVar1 = puVar5;
      }
    }
    if (&puStack_30 != (undefined4 **)puStack_30) {
      *(int *)(((uint)&puStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_30 & 0xffffe000) + 4) + 0x200;
      puVar1 = DAT_c082ff18;
      if (&puStack_30 != (undefined4 **)puStack_30) {
        puStack_30[1] = &DAT_c082ff18;
        DAT_c082ff18 = puStack_30;
        *puStack_2c = puVar1;
        puVar1[1] = puStack_2c;
      }
      __local_bh_enable_ip(0xc0652854,0x200);
      queue_delayed_work_on(1,0,&DAT_c084d0d8,6000);
    }
  }
  return;
}
