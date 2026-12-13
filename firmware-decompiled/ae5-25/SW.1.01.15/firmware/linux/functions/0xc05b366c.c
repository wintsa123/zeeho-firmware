// 功能：功能未能确认；SPI 总线的等待路径（spi_nand_trigger_and_wait_dma），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：spi_nand_trigger_and_wait_dma
// 地址：0xc05b366c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 spi_nand_trigger_and_wait_dma(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [24];

  iVar5 = *(int *)(param_1 + 0x590);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar5 + 0x44) = 0xfffffffd;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)(param_1 + 0x5a4) = 1;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x20000;
  if (*(int *)(param_1 + 0x5a4) != 0) {
    iVar4 = param_1 + 0x598;
    init_wait_entry(auStack_2c,0);
    iVar3 = 10;
    prepare_to_wait_event(iVar4,auStack_2c,2);
    iVar2 = *(int *)(param_1 + 0x5a4);
    do {
      if (iVar3 == 0 || iVar2 == 0) {
        finish_wait(iVar4,auStack_2c);
        if ((iVar3 != 0) || (*(int *)(param_1 + 0x5a4) == 0)) goto LAB_c05b36a6;
        printk(&DAT_c076f854);
        DataSynchronizationBarrier(0xe);
        _DAT_f0800068 = 0x40004;
        msleep(2);
        DataSynchronizationBarrier(0xe);
        _DAT_f0800068 = 0x40000;
        uVar1 = 0xffffffc2;
        goto LAB_c05b36a8;
      }
      iVar3 = schedule_timeout(iVar3);
      prepare_to_wait_event(iVar4,auStack_2c,2);
      iVar2 = *(int *)(param_1 + 0x5a4);
    } while (iVar2 != 0 || iVar3 != 0);
    finish_wait(iVar4,auStack_2c);
  }
LAB_c05b36a6:
  uVar1 = 0;
LAB_c05b36a8:
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar5 + 0x44) = 0xff;
  return uVar1;
}
