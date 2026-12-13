// 功能：功能未能确认；可见对 sp_power_cfg、printk 的调用。
// 名称：sp_spinand_select_chip
// 地址：0xc05b38a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b38f0) */

void sp_spinand_select_chip(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xec);
  if ((*(char *)(iVar4 + 0x5e9) != '\0') && (iVar1 = sp_power_cfg(5,~param_2 >> 0x1f), iVar1 != 0))
  {
    printk(&DAT_c076f898,(int)param_2 >> 0x20 & 0xc07697bc);
  }
  if (1 < *(uint *)(iVar4 + 0x5bc)) {
    uVar2 = ~param_2 >> 0x1f;
    if (*(uint *)(iVar4 + 0x5c0) == param_2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      puVar3 = *(uint **)(iVar4 + 0x590);
      *(uint *)(iVar4 + 0x5c0) = param_2;
      uVar2 = (*(byte *)(iVar4 + 0x5e1) & 7) << 0x10 | 0x100c285;
      DataSynchronizationBarrier(0xe);
      *puVar3 = uVar2;
      DataSynchronizationBarrier(0xe);
      puVar3[1] = (*(byte *)(iVar4 + 0x5e0) & 7) << 1;
      DataSynchronizationBarrier(0xe);
      puVar3[2] = param_2;
      DataSynchronizationBarrier(0xe);
      puVar3[6] = 0x880000;
      DataSynchronizationBarrier(0xe);
      puVar3[7] = 0x50005;
      DataSynchronizationBarrier(0xe);
      puVar3[5] = 0x200000;
      wait_spi_idle(iVar4,uVar2,0x200000,param_4);
      return;
    }
  }
  return;
}
