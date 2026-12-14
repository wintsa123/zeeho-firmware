// 功能：初始化 mq 标签集合：分配 tags 结构，调用 sbitmap_queue_init_node 建立标签位图，并分配 per-cpu 等待队列与轮转数组。
// 名称：blk_mq_init_tags
// 地址：0xc0522d74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * blk_mq_init_tags(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  if (param_1 == -1) {
    printk(&DAT_c0760a74);
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      iVar2 = sbitmap_queue_init_node
                        (piVar1 + 3,param_1 - param_2,0xffffffff,param_4 == 1,0x24000c0,param_3);
      if (iVar2 == 0) {
        iVar2 = sbitmap_queue_init_node
                          (piVar1 + 0xc,piVar1[1],0xffffffff,param_4 == 1,0x24000c0,param_3);
        if (iVar2 == 0) {
          return piVar1;
        }
        kfree(piVar1[10]);
        free_percpu(piVar1[7]);
        kfree(piVar1[6]);
        piVar1[6] = 0;
      }
      kfree(piVar1);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
