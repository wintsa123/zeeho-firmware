// 功能：功能未能确认；可见对 mmc_io_rw_direct 的调用。
// 名称：sdio_disable_func
// 地址：0x18d74
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_disable_func(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte local_11 [5];

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  iVar1 = mmc_io_rw_direct(*param_1,0,0,2,0,local_11);
  if (iVar1 == 0) {
    uVar2 = (uint)local_11[0] & ~(1 << (param_1[0x51] & 0xff));
    local_11[0] = (byte)uVar2;
    iVar1 = mmc_io_rw_direct(*param_1,1,0,2,uVar2,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffffb;
}
