// 功能：功能未能确认；可见对 memblock_setclr_flag 的调用。
// 名称：memblock_mark_mirror
// 地址：0xc0485eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_mark_mirror(void)

{
  DAT_c084255c = 1;
  memblock_setclr_flag();
  return;
}
