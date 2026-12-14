// 功能：计算最旧脏序列入口：YAFFS2 设备（dev+0x34 非 0）时调用 yaffs_calc_oldest_dirty_seq_part_0 更新最旧脏块信息。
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
