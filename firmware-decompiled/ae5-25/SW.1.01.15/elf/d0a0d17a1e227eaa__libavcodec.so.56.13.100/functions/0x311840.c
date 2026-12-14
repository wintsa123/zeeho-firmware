// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00311a00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00311840
// 地址：0x311840
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00311840(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  int iVar15;
  int iVar16;

  psVar14 = param_1;
  do {
    while (sVar1 = psVar14[1],
          (*(int *)(psVar14 + 6) == 0 && (*(int *)(psVar14 + 2) == 0 && *(int *)(psVar14 + 4) == 0))
          && sVar1 == 0) {
      uVar7 = CONCAT22(*psVar14 << 3,*psVar14 << 3);
      *(undefined4 *)(psVar14 + 4) = uVar7;
      *(undefined4 *)(psVar14 + 6) = uVar7;
      *(undefined4 *)psVar14 = uVar7;
      *(undefined4 *)(psVar14 + 2) = uVar7;
      psVar14 = psVar14 + 8;
      if (param_1 + 0x40 == psVar14) goto LAB_00311a00;
    }
    sVar2 = psVar14[2];
    sVar3 = psVar14[3];
    iVar10 = sVar2 * 0x539f + *psVar14 * 0x3fff + 0x400;
    iVar11 = iVar10 + sVar2 * -0x30fc;
    iVar9 = iVar11 + sVar2 * -0x4546;
    iVar12 = iVar9 + sVar2 * -0x30fc;
    iVar4 = sVar1 * 0x58c5 + sVar3 * 0x4b42;
    iVar6 = sVar1 * 0x3249 + sVar3 * -0x58c5;
    iVar5 = sVar1 * 0x4b42 + sVar3 * -0x11a8;
    iVar8 = sVar1 * 0x11a8 + sVar3 * -0x3249;
    if (*(int *)(psVar14 + 4) != 0 || *(int *)(psVar14 + 6) != 0) {
      sVar1 = psVar14[6];
      sVar2 = psVar14[5];
      iVar15 = psVar14[4] * -0x3fff + sVar1 * -0x539f;
      sVar3 = psVar14[7];
      iVar11 = iVar11 + iVar15;
      iVar16 = psVar14[4] * 0x3fff + sVar1 * 0x22a3;
      iVar10 = iVar10 + iVar16;
      iVar9 = iVar9 + sVar1 * 0xa73e + iVar15;
      iVar12 = iVar12 + iVar16 + sVar1 * -0x4546;
      iVar4 = sVar3 * 0x11a8 + sVar2 * 0x3249 + iVar4;
      iVar6 = sVar3 * 0x4b42 + sVar2 * 0x11a8 + iVar6;
      iVar5 = sVar3 * -0x3249 + sVar2 * -0x58c5 + iVar5;
      iVar8 = sVar3 * -0x58c5 + sVar2 * 0x4b42 + iVar8;
    }
    psVar14[4] = (short)(iVar12 - iVar8 >> 0xb);
    psVar14[6] = (short)(iVar11 - iVar5 >> 0xb);
    psVar14[5] = (short)(iVar9 - iVar6 >> 0xb);
    *psVar14 = (short)(iVar10 + iVar4 >> 0xb);
    psVar14[7] = (short)(iVar10 - iVar4 >> 0xb);
    psVar14[1] = (short)(iVar11 + iVar5 >> 0xb);
    psVar14[2] = (short)(iVar9 + iVar6 >> 0xb);
    psVar13 = psVar14 + 8;
    psVar14[3] = (short)(iVar12 + iVar8 >> 0xb);
    psVar14 = psVar13;
  } while (param_1 + 0x40 != psVar13);
LAB_00311a00:
  psVar14 = param_1 + -1;
  do {
    psVar13 = psVar14 + 1;
    sVar1 = psVar14[0x11];
    sVar2 = psVar14[0x19];
    sVar3 = psVar14[9];
    iVar6 = sVar1 * 0x539f + (*psVar13 + 0x20) * 0x3fff;
    iVar12 = iVar6 + sVar1 * -0x30fc;
    iVar10 = iVar12 + sVar1 * -0x4546;
    iVar9 = sVar3 * 0x58c5 + sVar2 * 0x4b42;
    iVar5 = sVar3 * 0x11a8 + sVar2 * -0x3249;
    iVar11 = iVar10 + sVar1 * -0x30fc;
    iVar8 = sVar3 * 0x3249 + sVar2 * -0x58c5;
    iVar4 = sVar3 * 0x4b42 + sVar2 * -0x11a8;
    iVar15 = (int)psVar14[0x21];
    if (iVar15 != 0) {
      iVar6 = iVar6 + iVar15 * 0x3fff;
      iVar11 = iVar11 + iVar15 * 0x3fff;
      iVar12 = iVar12 + iVar15 * -0x3fff;
      iVar10 = iVar10 + iVar15 * -0x3fff;
    }
    sVar1 = psVar14[0x29];
    if (sVar1 != 0) {
      iVar9 = sVar1 * 0x3249 + iVar9;
      iVar4 = sVar1 * -0x58c5 + iVar4;
      iVar8 = sVar1 * 0x11a8 + iVar8;
      iVar5 = sVar1 * 0x4b42 + iVar5;
    }
    sVar1 = psVar14[0x31];
    if (sVar1 != 0) {
      iVar6 = sVar1 * 0x22a3 + iVar6;
      iVar12 = sVar1 * -0x539f + iVar12;
      iVar10 = sVar1 * 0x539f + iVar10;
      iVar11 = sVar1 * -0x22a3 + iVar11;
    }
    sVar1 = psVar14[0x39];
    if (sVar1 != 0) {
      iVar9 = sVar1 * 0x11a8 + iVar9;
      iVar4 = sVar1 * -0x3249 + iVar4;
      iVar8 = sVar1 * 0x4b42 + iVar8;
      iVar5 = sVar1 * -0x58c5 + iVar5;
    }
    psVar14[0x29] = (short)(iVar10 - iVar8 >> 0x14);
    psVar14[0x19] = (short)(iVar11 + iVar5 >> 0x14);
    *psVar13 = (short)(iVar6 + iVar9 >> 0x14);
    psVar14[0x39] = (short)(iVar6 - iVar9 >> 0x14);
    psVar14[9] = (short)(iVar12 + iVar4 >> 0x14);
    psVar14[0x31] = (short)(iVar12 - iVar4 >> 0x14);
    psVar14[0x11] = (short)(iVar10 + iVar8 >> 0x14);
    psVar14[0x21] = (short)(iVar11 - iVar5 >> 0x14);
    psVar14 = psVar13;
  } while (param_1 + 7 != psVar13);
  return;
}
