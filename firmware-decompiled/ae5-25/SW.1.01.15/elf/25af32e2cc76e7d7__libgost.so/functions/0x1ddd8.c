// 功能：释放堆内存（free）。
// 名称：done_gost_hash_ctx
// 地址：0x1ddd8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void done_gost_hash_ctx(int param_1)

{
  free(*(void **)(param_1 + 8));
  return;
}
