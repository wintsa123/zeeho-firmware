// 功能：分配并登记一个 ashmem 区间：保存范围、偏移与固定标志，插入 area 区间链表，未固定时加入全局 unpinned 链表并更新总量。
// 名称：range_alloc
// 地址：0xc060cfc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
range_alloc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(DAT_c0800d30,0x24080c0,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  puVar1[4] = param_1;
  puVar1[5] = param_4;
  puVar1[6] = param_5;
  puVar1[7] = param_3;
  puVar1[3] = puVar2;
  puVar1[2] = param_2 + 8;
  *(undefined4 **)(param_2 + 0xc) = puVar1 + 2;
  *puVar2 = puVar1 + 2;
  puVar2 = DAT_c082ddd4;
  if (puVar1[7] == 0) {
    DAT_c082ddd4 = puVar1;
    *puVar1 = &DAT_c082ddd0;
    puVar1[1] = puVar2;
    *puVar2 = puVar1;
    _DAT_c084b1fc = (_DAT_c084b1fc + 1 + puVar1[6]) - puVar1[5];
    return 0;
  }
  return 0;
}
