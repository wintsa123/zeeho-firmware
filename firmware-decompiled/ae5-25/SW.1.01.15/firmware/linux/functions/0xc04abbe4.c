// 功能：启动一次后台写回：检查 wb 状态字段(wb+4)的 bit2（WB_has_dirty_io 类标志），置位时调用 wb_start_writeback_part_0 提交后台 writeback_work，否则不做任何操作直接返回。
// 名称：wb_start_writeback
// 地址：0xc04abbe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_start_writeback(int param_1)

{
  if (*(int *)(param_1 + 4) << 0x1d < 0) {
    wb_start_writeback_part_0();
    return;
  }
  return;
}
