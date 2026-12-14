// 功能：标记 [base,size) 为镜像内存：调用 memblock_setclr_flag 将该范围 memory region 的 MEMBLOCK_MIRROR 标志置位，返回错误码。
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
