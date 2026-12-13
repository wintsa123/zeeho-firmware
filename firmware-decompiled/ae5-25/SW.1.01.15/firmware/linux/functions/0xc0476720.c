// 功能：读取并返回 param_1 偏移 0x50 处的字段。
// 名称：kmem_cache_size
// 地址：0xc0476720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmem_cache_size(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}
