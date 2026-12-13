// 功能：功能未能确认；可见对 qsort 的调用。
// 名称：FUN_0002b818
// 地址：0x2b818
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002b818(void)

{
  qsort(&DAT_000727fc,5,0x40,(__compar_fn_t)&LAB_0002b7b0_1);
  qsort(&DAT_000729bc,0xa4,0x40,(__compar_fn_t)&LAB_0002b7b0_1);
  qsort(&DAT_0007293c,2,0x40,(__compar_fn_t)&LAB_0002b7b0_1);
  return;
}
