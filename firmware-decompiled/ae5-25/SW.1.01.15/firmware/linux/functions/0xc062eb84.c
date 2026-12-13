// 功能：功能未能确认；可见对 dst_cache_destroy、kfree 的调用。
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
