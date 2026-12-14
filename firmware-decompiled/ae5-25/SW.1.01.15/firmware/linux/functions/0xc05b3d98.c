// 功能：自动探测 SPI NAND 可用时钟时序：先确认设备空闲，遍历时钟分频值发送 READID 并比对期望 ID，匹配后记录分频并输出调整结果。
// 名称：spi_nand_timing_adjust
// 地址：0xc05b3d98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint spi_nand_timing_adjust(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_24 [2];

  iVar2 = spi_nand_wait_dev_idle();
  if (iVar2 << 0x1f < 0) {
    spi_nand_reset(param_1);
  }
  bVar1 = *(byte *)(param_1 + 0x5e0);
  uVar4 = (uint)bVar1;
  iVar2 = -1;
  uVar3 = 0;
  while( true ) {
    *(char *)(param_1 + 0x5e0) = (char)uVar3;
    spi_nand_readid(param_1,0,aiStack_24);
    if ((*(int *)(param_1 + 0x5b8) == aiStack_24[0]) && (iVar2 = 0, uVar4 != uVar3)) break;
    uVar3 = uVar3 + 1;
    if (uVar3 == 4) {
      *(byte *)(param_1 + 0x5e0) = bVar1;
      uVar5 = uVar4;
      if (iVar2 == 0) {
LAB_c05b3de4:
        uVar3 = (uint)(uVar4 == uVar3);
        printk(&DAT_c076f904,uVar5);
      }
      else {
        printk(&DAT_c076f92c);
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  }
  *(char *)(param_1 + 0x5e0) = (char)uVar3;
  uVar5 = uVar3 & 0xff;
  goto LAB_c05b3de4;
}
