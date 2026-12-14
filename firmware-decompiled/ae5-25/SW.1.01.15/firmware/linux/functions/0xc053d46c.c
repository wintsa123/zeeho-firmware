// 功能：标记一次性初始化完成并调度延迟清理：置 done 标志、从缓存分配 work 结构并初始化，queue_work_on 调度 once_deferred。
// 名称：__do_once_done
// 地址：0xc053d46c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __do_once_done(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  *param_1 = 1;
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc053d4c5;
  puVar1[4] = param_2;
  queue_work_on(1,0,puVar1,param_4);
  return;
}
