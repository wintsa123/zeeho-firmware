// 功能：释放SIT隧道设备私有资源：dst_cache_destroy、free_percpu与free_netdev。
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
