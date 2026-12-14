// 功能：重算 buffer_head 池压力状态：把本周期新增/释放缓冲头计数 DAT_c0819ad4 清零，并把全局溢出/水位标志 _DAT_c08448e4 设为 (_DAT_c08448e8 < DAT_c0819ad0)，用于后续分配时决定是否触发缓冲头池的回收统计。
// 名称：recalc_bh_state.part.0
// 地址：0xc04af904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recalc_bh_state_part_0(void)

{
  DAT_c0819ad4 = 0;
  _DAT_c08448e4 = (uint)(_DAT_c08448e8 < DAT_c0819ad0);
  return;
}
