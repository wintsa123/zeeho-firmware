// 功能：功能未能确认；可见对 spi_nand_wait_dev_idle、DataSynchronizationBarrier 的调用。
// 名称：sp_spinand_waitfunc
// 地址：0xc05b3bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_spinand_waitfunc(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xec);
  uVar1 = spi_nand_wait_dev_idle(iVar4);
  if ((int)(uVar1 << 0x1e) < 0) {
    puVar3 = *(uint **)(iVar4 + 0x590);
    DataSynchronizationBarrier(0xe);
    *puVar3 = (*(byte *)(iVar4 + 0x5e1) & 7) << 0x10 | 0x1000484;
    DataSynchronizationBarrier(0xe);
    puVar3[1] = (*(byte *)(iVar4 + 0x5e0) & 7) << 1;
    DataSynchronizationBarrier(0xe);
    puVar3[6] = 0x880000;
    DataSynchronizationBarrier(0xe);
    puVar3[7] = 0x10001;
    DataSynchronizationBarrier(0xe);
    puVar3[5] = 0x200000;
    wait_spi_idle(iVar4);
  }
  if (*(int *)(iVar4 + 0x5cc) == 0x10) {
    uVar2 = 0;
    if ((uVar1 & 8) != 0) {
      printk(&DAT_c076f8bc,*(int *)(param_1 + 0x14) * *(int *)(iVar4 + 0x5d0));
      uVar2 = 1;
    }
  }
  else if (*(int *)(iVar4 + 0x5cc) == 0xd0) {
    uVar2 = 0;
    if ((uVar1 & 4) != 0) {
      printk(&DAT_c076f8e0,*(int *)(param_1 + 0x14) * *(int *)(iVar4 + 0x5d0));
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  if (-1 < (int)(uVar1 << 0x1f)) {
    uVar2 = uVar2 | 0x40;
  }
  if ((*(byte *)(iVar4 + 0x5e6) & 0x38) == 0) {
    uVar2 = uVar2 | 0x80;
  }
  return uVar2;
}
