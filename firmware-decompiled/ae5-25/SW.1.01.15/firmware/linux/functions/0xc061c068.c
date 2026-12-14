// 功能：GRO 合并核心：条件满足时把后到 skb 的线性数据或分片并入 head 的 frag 列表，复用页面并更新总长度。
// 名称：skb_gro_receive
// 地址：0xc061c068
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 skb_gro_receive(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;

  piVar7 = (int *)*param_1;
  uVar15 = *(uint *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x54);
  uVar9 = iVar3 - uVar15;
  uVar16 = *(uint *)(param_2 + 0x58);
  pbVar4 = *(byte **)(param_2 + 0xa0);
  uVar10 = iVar3 - uVar16;
  if (0xffff < piVar7[0x15] + uVar9) {
    return 0xfffffff9;
  }
  piVar8 = (int *)piVar7[0xe];
  pbVar11 = (byte *)piVar8[0x28];
  sVar2 = (short)uVar15;
  if (uVar15 < uVar10) {
    if ((int)((uint)*(byte *)(param_2 + 0x62) << 0x1a) < 0) {
      uVar6 = (uint)*pbVar11;
      iVar14 = _DAT_c08424f8 + (*(int *)(param_2 + 0xa4) + 0x40000000U >> 0xc) * 0x20;
      if ((*(uint *)(iVar14 + 0x14) & 1) != 0) {
        iVar14 = *(uint *)(iVar14 + 0x14) - 1;
      }
      uVar13 = *pbVar4 + 1 + uVar6;
      if (uVar13 < 0x12) {
        iVar12 = iVar14 - _DAT_c08424f8;
        uVar5 = *(undefined4 *)(param_2 + 0xa8);
        *pbVar11 = (byte)uVar13;
        iVar3 = uVar6 * 8;
        *(int *)(pbVar11 + uVar6 * 8 + 0x28) = iVar14;
        *(short *)(pbVar11 + iVar3 + 0x2e) = (short)uVar10 - sVar2;
        *(short *)(pbVar11 + iVar3 + 0x2c) = sVar2 + (short)uVar5 + (short)(iVar12 >> 5) * -0x1000;
        mmiocpy(pbVar11 + iVar3 + 0x30,pbVar4 + 0x28,(uint)*pbVar4 << 3);
        *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0x3f | 0x80;
        iVar3 = *(int *)(param_2 + 0xac) + -0xc0;
        goto LAB_c061c130;
      }
    }
  }
  else {
    uVar6 = (uint)*pbVar4;
    uVar13 = *pbVar11 + uVar6;
    if (uVar13 < 0x12) {
      *pbVar11 = (byte)uVar13;
      iVar14 = uVar13 * 8 + uVar6 * -8;
      sVar2 = (short)uVar16 + (sVar2 - (short)iVar3);
      *pbVar4 = 0;
      do {
        iVar3 = uVar6 * 8;
        uVar6 = uVar6 - 1;
        uVar5 = *(undefined4 *)(pbVar4 + iVar3 + 0x20 + 4);
        *(undefined4 *)(pbVar11 + iVar3 + iVar14 + 0x20) = *(undefined4 *)(pbVar4 + iVar3 + 0x20);
        *(undefined4 *)(pbVar11 + iVar3 + iVar14 + 0x20 + 4) = uVar5;
      } while (uVar6 != 0);
      *(short *)(pbVar11 + iVar14 + 0x2c) = *(short *)(pbVar11 + iVar14 + 0x2c) + sVar2;
      *(short *)(pbVar11 + iVar14 + 0x2e) = *(short *)(pbVar11 + iVar14 + 0x2e) - sVar2;
      iVar14 = *(int *)(param_2 + 0x58);
      *(undefined4 *)(param_2 + 0x58) = 0;
      iVar3 = (*(int *)(param_2 + 0xac) + -0x180) -
              (*(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0xa4));
      *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) - iVar14;
      *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) - iVar14;
      *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0x3f | 0x40;
LAB_c061c130:
      piVar7[0x16] = piVar7[0x16] + uVar9;
      piVar7[0x2b] = piVar7[0x2b] + iVar3;
      *(short *)(piVar7 + 10) = (short)piVar7[10] + 1;
      piVar7[0x15] = piVar7[0x15] + uVar9;
      if (piVar7 != piVar8) {
        piVar8[0x16] = piVar8[0x16] + uVar9;
        piVar8[0x2b] = piVar8[0x2b] + iVar3;
        piVar8[0x15] = uVar9 + piVar8[0x15];
      }
      goto LAB_c061c16a;
    }
  }
  iVar14 = *(int *)(param_2 + 0xac);
  if (uVar10 < uVar15) {
    iVar12 = (uVar15 - iVar3) + uVar16;
    *(short *)(pbVar4 + 0x2c) = (short)iVar12 + *(short *)(pbVar4 + 0x2c);
    *(short *)(pbVar4 + 0x2e) = *(short *)(pbVar4 + 0x2e) - (short)iVar12;
    iVar3 = uVar16 - iVar3;
    uVar16 = *(int *)(param_2 + 0x58) - iVar12;
    *(uint *)(param_2 + 0x58) = uVar16;
    uVar6 = (*(int *)(param_2 + 0x54) - iVar12) + iVar3;
  }
  else {
    uVar6 = uVar9;
    uVar10 = uVar15;
  }
  *(uint *)(param_2 + 0x54) = uVar6;
  if (uVar6 < uVar16) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061c2b8);
    (*pcVar1)();
  }
  *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + uVar10;
  piVar8 = (int *)piVar7[0xe];
  bVar17 = piVar8 != piVar7;
  if (bVar17) {
    *piVar8 = param_2;
  }
  else {
    piVar8 = (int *)piVar7[0x28];
  }
  if (!bVar17) {
    piVar8[2] = param_2;
  }
  piVar7[0xe] = param_2;
  *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 2;
  *(undefined4 *)(*(int *)(param_2 + 0xa0) + 0x20) = 0x10001;
  *(short *)(piVar7 + 10) = (short)piVar7[10] + 1;
  piVar7[0x16] = piVar7[0x16] + uVar9;
  piVar7[0x2b] = iVar14 + piVar7[0x2b];
  piVar7[0x15] = uVar9 + piVar7[0x15];
LAB_c061c16a:
  *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 1;
  return 0;
}
