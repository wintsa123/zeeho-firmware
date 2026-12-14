// 功能：swap cache 页的 set_page_dirty 实现：若 swap 后台存储提供自定义 a_ops->set_page_dirty（如前端设备）则调用它，否则调用 __set_page_dirty_no_writeback。
// 名称：swap_set_page_dirty
// 地址：0xc048684c
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_set_page_dirty(undefined4 param_1)

{
  int *piVar1;

  piVar1 = (int *)page_swap_info();
  if (*piVar1 << 0x18 < 0) {
                    /* WARNING: Could not recover jumptable at 0xc048686c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(int *)(piVar1[0x21] + 0x8c) + 0x2c) + 0xc))(param_1);
    return;
  }
  __set_page_dirty_no_writeback(param_1);
  return;
}
