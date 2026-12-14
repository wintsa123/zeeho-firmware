// 功能：调度紧急重挂载工作：kmem_cache_alloc 分配 work_struct 并设置 do_emergency_remount 回调，queue_work_on 到系统工作队列
// 名称：emergency_remount
// 地址：0xc0494df4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void emergency_remount(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc0494ce5;
  queue_work_on(1,0);
  return;
}
