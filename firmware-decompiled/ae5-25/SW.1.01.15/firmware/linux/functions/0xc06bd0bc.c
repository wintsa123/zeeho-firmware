// 功能：功能未能确认；可见对 dst_cache_destroy、free_percpu 的调用。
// 名称：ipip6_dev_free
// 地址：0xc06bd0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_dev_free(int param_1)

{
  dst_cache_destroy(param_1 + 0x4a8);
  free_percpu(*(undefined4 *)(param_1 + 0x2b8));
  free_netdev(param_1);
  return;
}
