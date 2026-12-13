// 功能：功能未能确认；可见对 yaffs_calc_oldest_dirty_seq_part_0 的调用。
// 名称：yaffs_calc_oldest_dirty_seq
// 地址：0xc04f8490
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_calc_oldest_dirty_seq(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  yaffs_calc_oldest_dirty_seq_part_0();
  return;
}
