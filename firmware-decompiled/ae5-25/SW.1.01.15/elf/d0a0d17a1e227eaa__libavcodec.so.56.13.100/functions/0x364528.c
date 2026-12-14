// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00364528
// 地址：0x364528
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00364528(undefined2 *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short asStack_a8 [16];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [8];
  short local_38 [10];

  psVar11 = asStack_a8;
  psVar9 = param_1 + -1;
  do {
    psVar11 = psVar11 + 8;
    psVar1 = psVar9 + 1;
    iVar16 = (int)psVar9[9];
    iVar8 = (int)psVar9[0x19];
    sVar2 = psVar9[0x29];
    sVar3 = psVar9[0x39];
    iVar4 = ((int)*psVar1 + (int)psVar9[0x21]) * 0xc + 4;
    iVar10 = sVar3 * -9 + iVar16 * 0xf + iVar8 * -4 + sVar2 * -0x10;
    iVar17 = psVar9[0x31] * 6 + psVar9[0x11] * 0x10;
    iVar15 = psVar9[0x11] * 6 + psVar9[0x31] * -0x10;
    iVar7 = ((int)*psVar1 - (int)psVar9[0x21]) * 0xc + 4;
    iVar13 = iVar7 - iVar15;
    iVar14 = iVar4 + iVar17;
    iVar12 = sVar3 * 0xf + iVar16 * 9 + iVar8 * -0x10 + sVar2 * 4;
    iVar4 = iVar4 - iVar17;
    iVar15 = iVar15 + iVar7;
    iVar17 = sVar2 * 0xf + iVar16 * 4 + iVar8 * -9 + sVar3 * -0x10;
    iVar7 = sVar2 * 9 + iVar8 * 0xf + iVar16 * 0x10 + sVar3 * 4;
    psVar11[-5] = (short)(iVar4 + iVar17 >> 3);
    psVar11[-8] = (short)(iVar14 + iVar7 >> 3);
    psVar11[-1] = (short)(iVar14 - iVar7 >> 3);
    psVar11[-6] = (short)(iVar13 + iVar12 >> 3);
    psVar11[-3] = (short)(iVar13 - iVar12 >> 3);
    psVar11[-7] = (short)(iVar15 + iVar10 >> 3);
    psVar11[-2] = (short)(iVar15 - iVar10 >> 3);
    psVar11[-4] = (short)(iVar4 - iVar17 >> 3);
    psVar9 = psVar1;
  } while (param_1 + 7 != psVar1);
  puVar5 = param_1;
  psVar11 = asStack_a8;
  do {
    puVar6 = puVar5 + 1;
    iVar14 = (int)psVar11[0x18];
    iVar4 = (int)psVar11[8];
    sVar2 = psVar11[0x28];
    sVar3 = psVar11[0x38];
    iVar7 = sVar3 * -9 + iVar4 * 0xf + iVar14 * -4 + sVar2 * -0x10;
    iVar12 = sVar3 * 0xf + iVar4 * 9 + iVar14 * -0x10 + sVar2 * 4;
    iVar15 = psVar11[0x30] * 6 + psVar11[0x10] * 0x10;
    iVar16 = psVar11[0x10] * 6 + psVar11[0x30] * -0x10;
    iVar10 = ((int)*psVar11 + (int)psVar11[0x20]) * 0xc + 0x40;
    iVar8 = ((int)*psVar11 - (int)psVar11[0x20]) * 0xc + 0x40;
    iVar13 = iVar10 + iVar15;
    iVar17 = sVar2 * 9 + iVar14 * 0xf + iVar4 * 0x10 + sVar3 * 4;
    iVar10 = iVar10 - iVar15;
    iVar4 = sVar2 * 0xf + iVar4 * 4 + iVar14 * -9 + sVar3 * -0x10;
    iVar14 = iVar8 - iVar16;
    iVar8 = iVar8 + iVar16;
    puVar5[8] = (short)(iVar8 + iVar7 >> 7);
    puVar5[0x38] = (short)((iVar13 - iVar17) + 1 >> 7);
    *puVar5 = (short)(iVar17 + iVar13 >> 7);
    puVar5[0x20] = (short)((iVar10 - iVar4) + 1 >> 7);
    puVar5[0x18] = (short)(iVar4 + iVar10 >> 7);
    puVar5[0x28] = (short)((iVar14 - iVar12) + 1 >> 7);
    puVar5[0x10] = (short)(iVar12 + iVar14 >> 7);
    puVar5[0x30] = (short)((iVar8 - iVar7) + 1 >> 7);
    puVar5 = puVar6;
    psVar11 = psVar11 + 1;
  } while (puVar6 != param_1 + 8);
  return;
}
