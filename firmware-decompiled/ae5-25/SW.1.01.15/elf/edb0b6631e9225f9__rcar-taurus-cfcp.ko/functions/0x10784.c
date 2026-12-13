// 功能：功能未能确认；可见对 netlink_kernel_release 的调用。
// 名称：cfcp_uio_exit
// 地址：0x10784
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_uio_exit(void)

{
  netlink_kernel_release(_LANCHOR0);
  netlink_kernel_release(DAT_00018ebc);
  return;
}
