// 功能：将调用转交给 FUN_000180b8。
// 名称：mmc_io_rw_direct
// 地址：0x181e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_io_rw_direct(undefined4 *param_1)

{
  FUN_000180b8(*param_1);
  return;
}
