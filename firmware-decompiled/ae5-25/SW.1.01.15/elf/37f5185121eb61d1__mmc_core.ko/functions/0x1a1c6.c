// 功能：功能未能确认；可见对 sdio_unregister_bus、mmc_unregister_host_class 的调用。
// 名称：cleanup_module
// 地址：0x1a1c6
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  sdio_unregister_bus();
  mmc_unregister_host_class();
  mmc_unregister_bus();
  return;
}
