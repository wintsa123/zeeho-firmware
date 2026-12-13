// 功能：功能未能确认；可见对 mmc_stop_host、mmc_remove_host_debugfs 的调用。
// 名称：mmc_remove_host
// 地址：0x12d48
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_remove_host(int param_1)

{
  mmc_stop_host();
  mmc_remove_host_debugfs(param_1);
  device_del(param_1 + 8);
  return;
}
