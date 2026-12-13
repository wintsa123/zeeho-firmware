// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：cleanup_module
// 地址：0x1470c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  platform_driver_unregister(&PTR_ohci_platform_probe_0001747c);
  debugfs_remove(DAT_00017684);
  disableIRQinterrupts();
  usb_hcds_loaded = usb_hcds_loaded & 0xfffffffd;
  return;
}
