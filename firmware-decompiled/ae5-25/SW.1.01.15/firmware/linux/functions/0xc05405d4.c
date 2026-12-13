// 功能：将调用转交给 bitmap_find_next_zero_area_off，不传入参数。
// 名称：gen_pool_first_fit_align
// 地址：0xc05405d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_first_fit_align(void)

{
  bitmap_find_next_zero_area_off();
  return;
}
