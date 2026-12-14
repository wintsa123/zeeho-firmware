// 功能：实现 sbc_decoder_reconst_normalization_8：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_reconst_normalization_8
// 地址：0x2f0d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_reconst_normalization_8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iStack_70;
  int local_6c [7];
  int iStack_50;
  int local_4c [8];
  int local_2c;

  iVar5 = param_2 * 8;
  bVar1 = *(byte *)(param_3 + 3);
  pbVar8 = (byte *)(param_1 + 0xf);
  pbVar3 = (byte *)(param_1 + 0x17);
  piVar9 = &iStack_70;
  local_2c = __stack_chk_guard;
  do {
    pbVar8 = pbVar8 + 1;
    bVar2 = *pbVar8;
    piVar9 = piVar9 + 1;
    *piVar9 = iVar5;
    iVar5 = iVar5 + (uint)bVar2;
  } while (pbVar8 != pbVar3);
  if (1 < bVar1) {
    piVar9 = &iStack_50;
    do {
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar5;
      iVar5 = iVar5 + (uint)bVar1;
    } while (pbVar3 != (byte *)(param_1 + 0x1f));
  }
  uVar18 = 0;
  bVar1 = *(byte *)(param_3 + 1);
  uVar17 = iVar5 + param_2 * -8;
  uVar7 = 0;
  iVar5 = *(int *)(param_1 + 0x8c8);
  do {
    uVar10 = (uint)*(byte *)(param_1 + 0x10 + uVar7);
    if (uVar10 == 0) {
      do {
        *(undefined4 *)(param_1 + 0x20 + uVar18 * 4) = 0;
        uVar18 = uVar18 + 0x10;
      } while (uVar18 >> 4 < (uint)bVar1);
    }
    else {
      uVar17 = (uVar17 & 0x1ff) + local_6c[uVar7] * 0x200 + uVar10 * 0x8000000 +
               (uint)*(byte *)(param_1 + uVar7) * 0x400000;
      uVar16 = *(uint *)(sbc_decoder_levels + uVar10 * 4) & 0xffff;
      uVar15 = *(uint *)(sbc_decoder_levels + uVar10 * 4) >> 0x10;
      uVar7 = uVar17 >> 0x1b;
      do {
        uVar11 = (uVar17 & 0xfff) >> 9;
        uVar4 = (uVar17 & 0x3fffff) >> 0xc;
        iVar6 = 8 - uVar11;
        if (iVar6 < (int)uVar10) {
          uVar13 = 0;
          pbVar8 = (byte *)(iVar5 + uVar4);
          do {
            uVar12 = 0xff >> uVar11;
            uVar10 = uVar10 - iVar6;
            iVar6 = 8;
            uVar4 = uVar4 + 1;
            uVar11 = 0;
            uVar13 = uVar13 | (*pbVar8 & uVar12) << (uVar10 & 0xff);
            pbVar8 = pbVar8 + 1;
          } while (8 < (int)uVar10);
          uVar11 = 0xff;
        }
        else {
          uVar11 = 0xff >> uVar11;
          uVar13 = 0;
        }
        uVar12 = iVar6 - uVar10;
        uVar17 = uVar17 + (uVar17 & 0x1ff) * 0x200;
        uVar10 = uVar17 >> 0x1b;
        uVar11 = (2 - (1 << uVar7)) +
                 (uVar13 | (int)(uVar11 & *(byte *)(iVar5 + uVar4)) >> (uVar12 & 0xff)) * 2;
        uVar4 = uVar11 & 0xffff;
        iVar6 = (int)uVar11 >> 0x10;
        uVar11 = uVar16 * uVar4;
        iVar14 = uVar16 * iVar6 + uVar15 * uVar4;
        *(uint *)(param_1 + 0x20 + uVar18 * 4) =
             (uVar11 + iVar14 * 0x10000 >> 0x10 |
             (uVar15 * iVar6 + ((int)(iVar14 + (uVar11 >> 0x10)) >> 0x10)) * 0x10000) <<
             ((uVar17 & 0x7ffffff) >> 0x16);
        uVar18 = uVar18 + 0x10;
      } while (uVar18 >> 4 < (uint)bVar1);
    }
    uVar18 = (uVar18 & 0xf) + 1;
    uVar7 = uVar18 & 0xf;
  } while (uVar7 != 0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
