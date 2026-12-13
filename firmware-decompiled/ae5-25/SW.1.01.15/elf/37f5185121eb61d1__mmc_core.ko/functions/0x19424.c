// 功能：功能未能确认；可见对 mmc_io_rw_direct 的调用。
// 名称：sdio_writeb
// 地址：0x19424
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_writeb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    *param_4 = 0xffffffea;
    return;
  }
  uVar1 = mmc_io_rw_direct(*param_1,1,param_1[0x51],param_3,param_2,0);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}
