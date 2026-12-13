// 功能：将调用转交给 __reg_op，不传入参数。
// 名称：bitmap_release_region
// 地址：0xc0537414
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_release_region(void)

{
  __reg_op();
  return;
}
