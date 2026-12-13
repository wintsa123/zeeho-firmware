// 功能：功能未能确认；可见对 bitmap_find_next_zero_area_off 的调用。
// 名称：gen_pool_first_fit
// 地址：0xc0540544
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_first_fit(void)

{
  undefined4 uStack00000000;
  undefined4 uStack00000004;

  uStack00000000 = 0;
  uStack00000004 = 0;
  bitmap_find_next_zero_area_off();
  return;
}
