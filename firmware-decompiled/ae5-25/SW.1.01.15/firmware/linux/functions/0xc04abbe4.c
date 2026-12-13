// 功能：功能未能确认；可见对 wb_start_writeback_part_0 的调用。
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
