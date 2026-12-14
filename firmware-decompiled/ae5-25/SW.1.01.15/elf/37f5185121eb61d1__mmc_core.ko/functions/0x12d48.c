// 功能：实现 mmc_remove_host：清理、释放相关资源或注销对象；调用 mmc_stop_host、mmc_remove_host_debugfs、device_del，读写参数对象字段。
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
