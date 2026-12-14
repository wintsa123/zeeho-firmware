// 功能：释放 buffer_head：断言 b_assoc_buffers(bh+0x2c) 已为自环，否则触发 BUG；调用 kmem_cache_free(DAT_c08009f4,bh)；递减全局已分配计数 DAT_c0819ad0、递增本周期计数 DAT_c0819ad4，若旧计数达到 0x1000 则调用 recalc_bh_state_part_0 刷新状态。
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
