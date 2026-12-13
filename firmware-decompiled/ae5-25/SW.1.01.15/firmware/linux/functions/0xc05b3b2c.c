// 功能：功能未能确认；可见对 sp_spinand_select_chip、spi_nand_getfeatures 的调用。
// 名称：sp_spinand_config_dev
// 地址：0xc05b3b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_spinand_config_dev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  *(undefined4 *)(param_1 + 0x5c0) = 0xffffffff;
  if (*(int *)(param_1 + 0x5bc) != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        sp_spinand_select_chip(*(undefined4 *)(param_1 + 8),uVar4);
        if (*(int *)(param_1 + 0x58c) << 0x18 < 0) {
          uVar2 = spi_nand_getfeatures(param_1,0x90);
          spi_nand_setfeatures(param_1,0x90,uVar2 & 0xffffffef);
        }
        uVar2 = spi_nand_getfeatures(param_1,0xb0);
        iVar3 = *(int *)(param_1 + 0x58c);
        uVar2 = uVar2 & 0xffffffef;
        if (iVar3 << 0x19 < 0) {
          uVar2 = uVar2 | 8;
        }
        if (iVar3 << 0x1a < 0) {
          uVar2 = uVar2 & 0xfffffffe;
        }
        if (iVar3 << 0x1e < 0) {
          uVar2 = uVar2 | 1;
        }
        spi_nand_setfeatures(param_1,0xb0,uVar2,iVar3,param_4);
        if (*(int *)(param_1 + 0x58c) << 0x11 < 0) {
          spi_nand_setfeatures(param_1,0xa0,2);
        }
        spi_nand_setfeatures(param_1,0xa0,0);
        uVar1 = spi_nand_getfeatures(param_1,0xa0);
        *(undefined1 *)(param_1 + 0x5e6) = uVar1;
        if ((int)(*(uint *)(param_1 + 0x58c) << 0x17) < 0) break;
        uVar4 = uVar4 + 1;
        if (*(uint *)(param_1 + 0x5bc) <= uVar4) {
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
      spi_nand_setfeatures(param_1,0xd0,*(uint *)(param_1 + 0x58c) >> 0x18);
    } while (uVar4 < *(uint *)(param_1 + 0x5bc));
  }
  return 0;
}
