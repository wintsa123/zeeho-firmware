// 功能：更新缓存以太网帧头中的硬件地址：把传入的 6 字节地址复制到缓存头偏移 10 的字段（4 字节+2 字节）。
// 名称：eth_header_cache_update
// 地址：0xc063cfa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void eth_header_cache_update(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 10) = *param_3;
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_3 + 1);
  return;
}
