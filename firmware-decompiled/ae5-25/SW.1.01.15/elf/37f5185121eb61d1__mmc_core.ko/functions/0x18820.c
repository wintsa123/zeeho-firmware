// 功能：功能未能确认；可见对 device_del、put_device 的调用。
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
