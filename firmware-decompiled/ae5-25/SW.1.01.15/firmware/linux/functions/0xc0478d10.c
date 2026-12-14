// 功能：初始化 list_lru：按 nid 分配并清零 list_lru_one（链表头与锁），设置 lru->node，并按传入 shrinker 注册回收器。
// 名称：__list_lru_init
// 地址：0xc0478d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __list_lru_init(int *param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)(iVar1 + 8) = 0;
  return 0;
}
