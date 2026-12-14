// 功能：释放内核 netlink socket：检查内核 socket 的 sock 与 socket 指针后调用 sock_release 关闭并释放。
// 名称：netlink_kernel_release
// 地址：0xc0646064
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_kernel_release(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    return;
  }
  sock_release();
  return;
}
