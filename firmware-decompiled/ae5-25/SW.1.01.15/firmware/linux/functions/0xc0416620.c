// 功能：将调用转交给 __chunk_malloc，不传入参数。
// 名称：sp_chunk_malloc_nocache
// 地址：0xc0416620
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_chunk_malloc_nocache(void)

{
  __chunk_malloc();
  return;
}
