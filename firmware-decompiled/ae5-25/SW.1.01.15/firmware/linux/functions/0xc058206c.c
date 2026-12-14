// 功能：分配 connector 队列设备结构：初始化名称、回调链表头和 netlink 绑定。
// 名称：cn_queue_alloc_dev
// 地址：0xc058206c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * cn_queue_alloc_dev(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    snprintf((char *)(puVar1 + 1),0x20,"%s",param_1);
    *puVar1 = 0;
    puVar1[0xb] = param_2;
    puVar1[9] = puVar1 + 9;
    puVar1[10] = puVar1 + 9;
  }
  return puVar1;
}
