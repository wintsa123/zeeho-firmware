// 功能：实现 sdio_remove_func：清理、释放相关资源或注销对象；调用 device_del、put_device，根据条件分支处理，读写参数对象字段。
// 名称：sdio_remove_func
// 地址：0x18820
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_remove_func(int param_1)

{
  if (*(int *)(param_1 + 0x15c) << 0x1f < 0) {
    device_del(param_1 + 8);
    put_device(param_1 + 8);
    return;
  }
  return;
}
