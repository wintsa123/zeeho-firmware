// 功能：功能未能确认；可见对 spi_nand_getfeatures、mmiocpy 的调用。
// 名称：sp_spinand_read_buf
// 地址：0xc05b49b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_spinand_read_buf(int param_1,void *param_2,size_t param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0xec);
  iVar5 = *(int *)(iVar4 + 0x5a8);
  if (iVar5 == 0) {
    uVar3 = *(uint *)(iVar4 + 0x5cc);
    if (uVar3 == 0x70) {
      uVar3 = spi_nand_getfeatures(iVar4,0xc0);
      **(uint **)(iVar4 + 0x5b0) = (uint)((uVar3 & 0xc) != 0);
      uVar2 = **(uint **)(iVar4 + 0x5b0);
      if (-1 < (int)(uVar3 << 0x1f)) {
        uVar2 = uVar2 | 0x40;
      }
      **(uint **)(iVar4 + 0x5b0) = uVar2;
      if ((*(byte *)(iVar4 + 0x5e6) & 0x38) == 0) {
        **(uint **)(iVar4 + 0x5b0) = **(uint **)(iVar4 + 0x5b0) | 0x80;
      }
      mmiocpy(param_2,(void *)(*(int *)(iVar4 + 0x5b0) + *(int *)(iVar4 + 0x5a8)),param_3);
      return;
    }
    if (uVar3 < 0x71) {
      if ((uVar3 != 0) && (uVar3 != 0x50)) goto LAB_c05b4a60;
      DAT_c0824178 = *(undefined1 *)(iVar4 + 0x5e1);
      uVar1 = *(undefined1 *)(iVar4 + 0x5e0);
      *(undefined2 *)(iVar4 + 0x5e0) = 0x200;
      DAT_c0824179 = uVar1;
      if (*(char *)(iVar4 + 0x5e5) != '\x02') {
        *(undefined1 *)(iVar4 + 0x5e1) = DAT_c0824178;
        *(undefined1 *)(iVar4 + 0x5e0) = uVar1;
        return;
      }
      iVar5 = spi_nand_read_by_dma
                        (iVar4,*(undefined1 *)(iVar4 + 0x5e2),*(undefined4 *)(iVar4 + 0x5d0),
                         *(int *)(iVar4 + 0x5d4),*(undefined4 *)(iVar4 + 0x5b4),
                         (*(int *)(iVar4 + 0x5dc) + *(int *)(iVar4 + 0x5d8)) -
                         *(int *)(iVar4 + 0x5d4));
      uVar1 = DAT_c0824179;
      *(undefined1 *)(iVar4 + 0x5e1) = DAT_c0824178;
      *(undefined1 *)(iVar4 + 0x5e0) = uVar1;
      if (iVar5 != 0) {
        return;
      }
    }
    else {
      if (uVar3 != 0x90) goto LAB_c05b4a60;
      spi_nand_readid(iVar4,*(undefined4 *)(iVar4 + 0x5d4),*(undefined4 *)(iVar4 + 0x5b0));
    }
    iVar5 = *(int *)(iVar4 + 0x5a8);
  }
LAB_c05b4a60:
  mmiocpy(param_2,(void *)(*(int *)(iVar4 + 0x5b0) + iVar5),param_3);
  *(size_t *)(iVar4 + 0x5a8) = *(int *)(iVar4 + 0x5a8) + param_3;
  return;
}
