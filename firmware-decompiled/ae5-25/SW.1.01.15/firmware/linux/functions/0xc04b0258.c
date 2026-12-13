// 功能：功能未能确认；可见对 set_bh_page_part_0、kmem_cache_free 的调用。
// 名称：free_buffer_head
// 地址：0xc04b0258
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_buffer_head(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x2c);
  if ((int *)(param_1 + 0x2c) != piVar2) {
                    /* WARNING: Subroutine does not return */
    set_bh_page_part_0();
  }
  kmem_cache_free(DAT_c08009f4,param_1,piVar2,&DAT_c08009f4,param_4);
  iVar1 = DAT_c0819ad4;
  DAT_c0819ad0 = DAT_c0819ad0 + -1;
  DAT_c0819ad4 = DAT_c0819ad4 + 1;
  if (iVar1 < 0x1000) {
    return;
  }
  recalc_bh_state_part_0();
  return;
}
