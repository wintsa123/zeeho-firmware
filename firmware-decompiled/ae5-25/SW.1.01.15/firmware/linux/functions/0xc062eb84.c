// 功能：释放 metadata_dst：先调用 dst_cache_destroy 销毁其内嵌的 dst_cache（偏移 0x90），再 kfree 整个对象。
// 名称：metadata_dst_free
// 地址：0xc062eb84
// 组件：Linux
// 反编译器：Ghidra 12.2

void metadata_dst_free(int param_1)

{
  dst_cache_destroy(param_1 + 0x90);
  kfree(param_1);
  return;
}
