// 功能：功能未能确认；可见对 free_percpu、kfree 的调用。
// 名称：ipv6_cleanup_mibs
// 地址：0xc06981ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_cleanup_mibs(int param_1)

{
  free_percpu(*(undefined4 *)(param_1 + 0xf4));
  free_percpu(*(undefined4 *)(param_1 + 0xf8));
  free_percpu(*(undefined4 *)(param_1 + 0xfc));
  free_percpu(*(undefined4 *)(param_1 + 0x100));
  kfree(*(undefined4 *)(param_1 + 0x104));
  return;
}
