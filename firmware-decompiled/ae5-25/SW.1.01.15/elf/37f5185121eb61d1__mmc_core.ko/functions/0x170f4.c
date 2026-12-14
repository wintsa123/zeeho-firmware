// 功能：实现 mmc_sdio_suspend：处理相关业务逻辑；调用 __mmc_claim_host、mmc_io_rw_direct、mmc_set_bus_width、mmc_power_off、mmc_release_host，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sdio_suspend
// 地址：0x170f4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_sdio_suspend(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  byte local_11;

  __mmc_claim_host(param_1,0);
  uVar2 = *(uint *)(param_1 + 0x244);
  if ((((uVar2 & 3) == 3) &&
      (piVar3 = *(int **)(param_1 + 0x1dc), *(int *)(*piVar3 + 0x174) << 0x1f < 0)) &&
     ((*(byte *)(piVar3 + 0xba) & 6) != 2)) {
    iVar1 = mmc_io_rw_direct(piVar3,0,0,7,0,&local_11);
    if ((iVar1 == 0) && ((int)((uint)local_11 << 0x1e) < 0)) {
      uVar2 = local_11 & 0xfffffffd | 0x20;
      local_11 = (byte)uVar2;
      iVar1 = mmc_io_rw_direct(piVar3,1,0,7,uVar2,0);
      if (iVar1 == 0) {
        mmc_set_bus_width(*piVar3,0);
      }
    }
    uVar2 = *(uint *)(param_1 + 0x244);
  }
  if (-1 < (int)(uVar2 << 0x1f)) {
    mmc_power_off(param_1);
    mmc_release_host(param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0x1bc) == 0) {
    mmc_release_host(param_1);
    return 0;
  }
  mmc_retune_timer_stop(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
  mmc_release_host(param_1);
  return 0;
}
