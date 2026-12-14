// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1d907、0x29cf6、0x16a0a。
// 名称：FUN_000527dc
// 地址：0x527dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000527dc(undefined2 *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int aiStack_128 [8];
  int local_108 [8];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [9];

  psVar10 = param_1 + -1;
  piVar9 = aiStack_128;
  do {
    psVar1 = psVar10 + 1;
    iVar15 = (int)psVar10[9] - (int)psVar10[0x39];
    iVar2 = (int)psVar10[9] + (int)psVar10[0x39];
    iVar4 = (int)psVar10[0x29] - (int)psVar10[0x19];
    iVar14 = (int)psVar10[0x29] + (int)psVar10[0x19];
    iVar3 = iVar2 + iVar14;
    iVar11 = (int)psVar10[0x31] + (int)psVar10[0x11];
    iVar7 = (iVar4 + iVar15) * 0x1d907 >> 0x10;
    iVar13 = (int)*psVar1 + (int)psVar10[0x21];
    iVar12 = (int)*psVar1 - (int)psVar10[0x21];
    iVar4 = (iVar7 + (iVar4 * -0x29cf6 >> 0x10)) - iVar3;
    iVar8 = ((iVar2 - iVar14) * 0x16a0a >> 0x10) - iVar4;
    iVar2 = iVar13 - iVar11;
    iVar14 = (((int)psVar10[0x11] - (int)psVar10[0x31]) * 0x16a0a >> 0x10) - iVar11;
    iVar15 = ((iVar15 * 0x11518 >> 0x10) - iVar7) + iVar8;
    iVar7 = iVar12 + iVar14;
    iVar11 = iVar11 + iVar13;
    iVar12 = iVar12 - iVar14;
    *piVar9 = iVar11 + iVar3;
    piVar9[0x18] = iVar2 - iVar15;
    piVar9[0x20] = iVar2 + iVar15;
    piVar9[0x38] = iVar11 - iVar3;
    piVar9[8] = iVar7 + iVar4;
    piVar9[0x30] = iVar7 - iVar4;
    piVar9[0x10] = iVar12 + iVar8;
    piVar9[0x28] = iVar12 - iVar8;
    psVar10 = psVar1;
    piVar9 = piVar9 + 1;
  } while (param_1 + 7 != psVar1);
  puVar5 = param_1;
  piVar9 = aiStack_128;
  do {
    puVar6 = puVar5 + 8;
    iVar2 = piVar9[5] - piVar9[3];
    iVar11 = piVar9[5] + piVar9[3];
    iVar15 = piVar9[1] - piVar9[7];
    iVar7 = piVar9[1] + piVar9[7];
    iVar14 = iVar7 + iVar11;
    iVar12 = piVar9[6] + piVar9[2];
    iVar8 = *piVar9 + piVar9[4];
    iVar13 = *piVar9 - piVar9[4];
    iVar4 = (iVar2 + iVar15) * 0x1d907 >> 0x10;
    iVar3 = ((piVar9[2] - piVar9[6]) * 0x16a0a >> 0x10) - iVar12;
    iVar2 = (iVar4 + (iVar2 * -0x29cf6 >> 0x10)) - iVar14;
    iVar7 = ((iVar7 - iVar11) * 0x16a0a >> 0x10) - iVar2;
    iVar11 = iVar8 - iVar12;
    iVar4 = ((iVar15 * 0x11518 >> 0x10) - iVar4) + iVar7;
    iVar12 = iVar12 + iVar8;
    iVar8 = iVar13 - iVar3;
    iVar3 = iVar3 + iVar13;
    puVar5[3] = (short)(iVar11 - iVar4 >> 6);
    puVar5[1] = (short)(iVar3 + iVar2 >> 6);
    puVar5[4] = (short)(iVar11 + iVar4 >> 6);
    puVar5[2] = (short)(iVar8 + iVar7 >> 6);
    puVar5[5] = (short)(iVar8 - iVar7 >> 6);
    puVar5[6] = (short)(iVar3 - iVar2 >> 6);
    *puVar5 = (short)(iVar12 + iVar14 >> 6);
    puVar5[7] = (short)(iVar12 - iVar14 >> 6);
    puVar5 = puVar6;
    piVar9 = piVar9 + 8;
  } while (param_1 + 0x40 != puVar6);
  return;
}
