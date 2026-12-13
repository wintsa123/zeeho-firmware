// 功能：将调用转交给 put_device。
// 名称：mmc_free_host
// 地址：0x12be8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_free_host(int param_1)

{
  put_device(param_1 + 8);
  return;
}
