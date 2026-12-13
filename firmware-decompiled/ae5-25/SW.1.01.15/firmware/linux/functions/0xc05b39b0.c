// 功能：功能未能确认；SPI 总线的等待路径（spi_nand_wait_dev_idle），调用 spi_nand_getfeatures、_cond_resched。
// 名称：spi_nand_wait_dev_idle
// 地址：0xc05b39b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int spi_nand_wait_dev_idle
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;

  uVar2 = param_4;
  while (iVar1 = spi_nand_getfeatures(param_1,0xc0,param_3,param_4,uVar2), iVar1 << 0x1f < 0) {
    _cond_resched();
    param_4 = 0xfffffffe;
    param_3 = extraout_r2;
  }
  return iVar1;
}
