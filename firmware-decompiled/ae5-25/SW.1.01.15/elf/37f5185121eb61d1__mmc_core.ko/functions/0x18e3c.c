// 功能：功能未能确认；可见对 mmc_io_rw_direct 的调用。
// 名称：sdio_readb
// 地址：0x18e3c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined1 sdio_readb(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 local_11 [5];

  if (param_1 == (undefined4 *)0x0) {
    *param_3 = -0x16;
    return 0xff;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = mmc_io_rw_direct(*param_1,0,param_1[0x51],param_2,0,local_11);
    if (iVar1 != 0) {
      return 0xff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = mmc_io_rw_direct(*param_1,0,param_1[0x51],param_2,0,local_11);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xff;
    }
  }
  return local_11[0];
}
