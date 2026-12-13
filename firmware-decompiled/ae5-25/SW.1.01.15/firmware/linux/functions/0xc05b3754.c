// 功能：功能未能确认；SPI 总线的读取路径（spi_nand_read_by_dma），调用 spi_nand_trigger_and_wait_dma。
// 名称：spi_nand_read_by_dma
// 地址：0xc05b3754
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
spi_nand_read_by_dma(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = *(uint **)(param_1 + 0x590);
  uVar5 = *(uint *)(param_1 + 0x5c8);
  uVar3 = *(uint *)(param_1 + 0x5d8);
  if (param_2 < 5) {
    uVar4 = *(uint *)(&DAT_c06f0304 + param_2 * 4);
    uVar6 = *(uint *)(&DAT_c06f0318 + param_2 * 4);
    if (-1 < (int)(uVar4 | uVar6)) {
      do {
        DataSynchronizationBarrier(0xf);
      } while ((int)(puVar2[5] << 0xe) < 0);
      DataSynchronizationBarrier(0xe);
      *puVar2 = (*(byte *)(param_1 + 0x5e1) & 7) << 0x10 | 0x1000082;
      DataSynchronizationBarrier(0xe);
      puVar2[1] = (*(byte *)(param_1 + 0x5e0) & 7) << 1 | 0x2a0000;
      DataSynchronizationBarrier(0xe);
      puVar2[2] = param_3;
      DataSynchronizationBarrier(0xe);
      puVar2[6] = param_6 & 0xffff | 0x880000;
      DataSynchronizationBarrier(0xe);
      puVar2[7] = uVar6 | 0x8000000;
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
      puVar2[5] = uVar4 << 0x18 | 0x100000;
      uVar1 = spi_nand_trigger_and_wait_dma();
      return uVar1;
    }
  }
  return 0xffffffff;
}
