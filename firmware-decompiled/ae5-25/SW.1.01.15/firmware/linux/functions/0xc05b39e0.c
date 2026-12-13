// 功能：功能未能确认；SPI 总线的写入路径（spi_nand_write_by_dma），调用 spi_nand_trigger_and_wait_dma、spi_nand_getfeatures、spi_nand_wait_dev_idle。
// 名称：spi_nand_write_by_dma
// 地址：0xc05b39e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int spi_nand_write_by_dma
              (int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = *(uint **)(param_1 + 0x590);
  uVar5 = *(uint *)(param_1 + 0x5c8);
  uVar3 = *(uint *)(param_1 + 0x5d8);
  if (param_2 == 0) {
    uVar4 = 0x203;
    uVar6 = 0x150095;
  }
  else {
    if (param_2 != 2) {
      return -1;
    }
    uVar6 = 0x350005;
    uVar4 = 0x3203;
  }
  do {
    DataSynchronizationBarrier(0xf);
  } while ((int)(puVar2[5] << 0xe) < 0);
  DataSynchronizationBarrier(0xe);
  *puVar2 = (*(byte *)(param_1 + 0x5e1) & 7) << 0x10 | 0x1000086;
  DataSynchronizationBarrier(0xe);
  puVar2[1] = (*(byte *)(param_1 + 0x5e0) & 7) << 1 | 0x2a0000;
  DataSynchronizationBarrier(0xe);
  puVar2[2] = param_3;
  DataSynchronizationBarrier(0xe);
  puVar2[6] = param_6 & 0xffff | 0x880000;
  DataSynchronizationBarrier(0xe);
  puVar2[7] = uVar6;
  if (((uVar5 & 1) != 0) && ((param_3 & uVar5 >> 2 & 0xfff) != 0)) {
    param_4 = param_4 | uVar5 >> 0x10;
    uVar3 = uVar3 + (uVar5 >> 0x10);
  }
  DataSynchronizationBarrier(0xe);
  puVar2[0xf] = param_4;
  DataSynchronizationBarrier(0xe);
  puVar2[0x13] = (uVar3 >> 10) - 1 & 7 | (*(uint *)(param_1 + 0x5dc) & 0x7ff) << 4;
  DataSynchronizationBarrier(0xe);
  puVar2[0xd] = param_5;
  DataSynchronizationBarrier(0xe);
  puVar2[5] = uVar4;
  iVar1 = spi_nand_trigger_and_wait_dma(param_1);
  if (iVar1 == 0) {
    iVar1 = spi_nand_getfeatures(param_1,0xc0);
    if (iVar1 << 0x1f < 0) {
      spi_nand_wait_dev_idle(param_1);
      return -1;
    }
    iVar1 = (iVar1 << 0x1c) >> 0x1f;
  }
  return iVar1;
}
