// 功能：分配并初始化 SquashFS 页 actor：设置数据指针、页数、总长度和 cache_first_page/cache_next_page 回调。
// 名称：squashfs_page_actor_init
// 地址：0xc04d4fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void squashfs_page_actor_init(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      param_3 = param_2 << 0xc;
    }
    puVar1[2] = 0xc04d4ead;
    puVar1[3] = 0xc04d4eb9;
    puVar1[6] = param_3;
    *puVar1 = param_1;
    puVar1[5] = param_2;
    puVar1[4] = 0xc04d4ed1;
    puVar1[7] = 0;
  }
  return;
}
