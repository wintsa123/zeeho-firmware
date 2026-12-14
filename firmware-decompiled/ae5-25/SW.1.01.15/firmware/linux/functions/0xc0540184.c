// 功能：创建通用分配池：用 kmem_cache_alloc 分配 gen_pool 结构，初始化自旋锁与 chunks 链表，默认分配算法为 gen_pool_first_fit，失败返回 NULL。
// 名称：gen_pool_create
// 地址：0xc0540184
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gen_pool_create(undefined4 param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0xc) = 0xc0540545;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}
