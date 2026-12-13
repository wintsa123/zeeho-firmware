// 功能：功能未能确认；可见对 radix_tree_delete、vunmap_page_range_part_0 的调用。
// 名称：free_vmap_block
// 地址：0xc0483048
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_vmap_block(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           radix_tree_delete(&DAT_c0818c88,
                             *(int *)*param_1 - (_DAT_c0842508 + 0x800000U & 0xff800000) >> 0x16);
  if (param_1 != puVar1) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  free_vmap_area_noflush(*param_1);
  call_rcu_sched(param_1 + 7,0x1c);
  return;
}
