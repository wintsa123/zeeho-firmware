// 功能：功能未能确认；可见对 mmc_io_rw_direct 的调用。
// 名称：sdio_set_block_size
// 地址：0x18dc8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_set_block_size(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)*param_1 + 0x18c);
  if (uVar2 < param_2) {
    iVar1 = -0x16;
  }
  else {
    if (param_2 == 0) {
      param_2 = param_1[0x54];
      if (0x1ff < param_2) {
        param_2 = 0x200;
      }
      if (uVar2 <= param_2) {
        param_2 = uVar2;
      }
    }
    iVar1 = mmc_io_rw_direct((int *)*param_1,1,0,param_1[0x51] * 0x100 + 0x10,param_2 & 0xff,0);
    if ((iVar1 == 0) &&
       (iVar1 = mmc_io_rw_direct(*param_1,1,0,param_1[0x51] * 0x100 + 0x11,(param_2 & 0xffff) >> 8,0
                                ), iVar1 == 0)) {
      param_1[0x55] = param_2;
      return 0;
    }
  }
  return iVar1;
}
