// 功能：功能未能确认；可见对 bw_debug、bt_gpio_ctl 的调用。
// 名称：FUN_00031bf4
// 地址：0x31bf4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00031bf4(undefined4 param_1)

{
  bw_debug(0,"bpio_reset %d BPIO %d",DAT_000d7628,param_1);
  if (DAT_000d7628 < 1) {
    return;
  }
  bt_gpio_ctl(DAT_000d7628,0);
  return;
}
