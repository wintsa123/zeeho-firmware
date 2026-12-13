// 功能：功能未能确认；可见将 0 写入 DAT_c0819ad4 的操作。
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
