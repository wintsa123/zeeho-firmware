// 功能：功能未能确认；可见对 sock_release 的调用。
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
