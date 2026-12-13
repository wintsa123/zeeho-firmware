// 功能：功能未能确认；可见对 free_percpu、free_netdev 的调用。
// 名称：loopback_dev_free
// 地址：0xc05b5748
// 组件：Linux
// 反编译器：Ghidra 12.2

void loopback_dev_free(int param_1)

{
  DAT_c082e38c = 0;
  free_percpu(*(undefined4 *)(param_1 + 0x2b8));
  free_netdev(param_1);
  return;
}
