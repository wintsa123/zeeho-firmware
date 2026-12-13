// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：mmc_ext_csd_release
// 地址：0x19f5c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_ext_csd_release(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
