// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00312696，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003124b8
// 地址：0x3124b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003124b8(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_5c;
  int local_58;
  int local_54;

  psVar11 = param_1;
  do {
    while( true ) {
      iVar2 = (int)psVar11[1];
      if ((*(int *)(psVar11 + 6) != 0 || (*(int *)(psVar11 + 2) != 0 || *(int *)(psVar11 + 4) != 0))
          || iVar2 != 0) break;
      uVar3 = CONCAT22(*psVar11 << 1,*psVar11 << 1);
      *(undefined4 *)(psVar11 + 4) = uVar3;
      *(undefined4 *)(psVar11 + 6) = uVar3;
      *(undefined4 *)psVar11 = uVar3;
      *(undefined4 *)(psVar11 + 2) = uVar3;
      psVar11 = psVar11 + 8;
      if (param_1 + 0x40 == psVar11) goto LAB_00312696;
    }
    iVar1 = (int)psVar11[2];
    iVar7 = (int)psVar11[3];
    local_58 = iVar1 * 0x14e7c + *psVar11 * 0x10000 + 0x4000;
    local_54 = local_58 + iVar1 * -0xc3f0;
    iVar4 = iVar2 * 0x12d04 + psVar11[3] * -0x46a0;
    iVar5 = local_54 + iVar1 * -0x11518;
    iVar12 = iVar5 + iVar1 * -0xc3f0;
    iVar1 = iVar2 * 0x16314 + iVar7 * 0x12d04;
    iVar6 = iVar2 * 0xc924 + iVar7 * -0x16314;
    iVar2 = psVar11[1] * 0x46a0 + iVar7 * -0xc924;
    if (*(int *)(psVar11 + 4) != 0 || *(int *)(psVar11 + 6) != 0) {
      iVar7 = (int)psVar11[5];
      iVar8 = (int)psVar11[6];
      iVar14 = (int)psVar11[7];
      iVar13 = iVar8 * 0x8a8c + psVar11[4] * 0x10000;
      local_58 = local_58 + iVar13;
      iVar9 = iVar8 * -0x14e7c + psVar11[4] * -0x10000;
      local_54 = local_54 + iVar9;
      iVar12 = iVar12 + iVar13 + iVar8 * -0x11518;
      iVar6 = iVar14 * 0x12d04 + psVar11[5] * 0x46a0 + iVar6;
      iVar4 = iVar14 * -0xc924 + iVar7 * -0x16314 + iVar4;
      iVar5 = iVar5 + iVar8 * 0x29cf8 + iVar9;
      iVar1 = psVar11[7] * 0x46a0 + iVar7 * 0xc924 + iVar1;
      iVar2 = iVar14 * -0x16314 + iVar7 * 0x12d04 + iVar2;
    }
    psVar11[4] = (short)(iVar12 - iVar2 >> 0xf);
    *psVar11 = (short)(local_58 + iVar1 >> 0xf);
    psVar11[7] = (short)(local_58 - iVar1 >> 0xf);
    psVar11[1] = (short)(local_54 + iVar4 >> 0xf);
    psVar11[6] = (short)(local_54 - iVar4 >> 0xf);
    psVar11[2] = (short)(iVar5 + iVar6 >> 0xf);
    psVar11[5] = (short)(iVar5 - iVar6 >> 0xf);
    psVar10 = psVar11 + 8;
    psVar11[3] = (short)(iVar12 + iVar2 >> 0xf);
    psVar11 = psVar10;
  } while (param_1 + 0x40 != psVar10);
LAB_00312696:
  psVar11 = param_1 + -1;
  do {
    psVar10 = psVar11 + 1;
    iVar4 = (int)psVar11[0x11];
    iVar2 = (int)psVar11[0x19];
    iVar12 = (int)psVar11[9];
    local_58 = iVar4 * 0x14e7c + (*psVar10 + 8) * 0x10000;
    local_5c = local_58 + iVar4 * -0xc3f0;
    iVar7 = iVar12 * 0xc924 + iVar2 * -0x16314;
    iVar5 = local_5c + iVar4 * -0x11518;
    iVar1 = psVar11[9] * 0x46a0 + iVar2 * -0xc924;
    iVar14 = (int)psVar11[0x21];
    iVar2 = iVar12 * 0x16314 + iVar2 * 0x12d04;
    iVar6 = iVar5 + iVar4 * -0xc3f0;
    iVar4 = iVar12 * 0x12d04 + psVar11[0x19] * -0x46a0;
    if (iVar14 != 0) {
      iVar5 = iVar5 + iVar14 * -0x10000;
      local_58 = local_58 + iVar14 * 0x10000;
      iVar6 = iVar6 + iVar14 * 0x10000;
      local_5c = local_5c + iVar14 * -0x10000;
    }
    iVar12 = (int)psVar11[0x29];
    if (iVar12 != 0) {
      iVar2 = iVar12 * 0xc924 + iVar2;
      iVar7 = psVar11[0x29] * 0x46a0 + iVar7;
      iVar4 = iVar12 * -0x16314 + iVar4;
      iVar1 = iVar12 * 0x12d04 + iVar1;
    }
    iVar12 = (int)psVar11[0x31];
    if (iVar12 != 0) {
      local_58 = iVar12 * 0x8a8c + local_58;
      local_5c = iVar12 * -0x14e7c + local_5c;
      iVar5 = iVar12 * 0x14e7c + iVar5;
      iVar6 = iVar12 * -0x8a8c + iVar6;
    }
    iVar12 = (int)psVar11[0x39];
    if (iVar12 != 0) {
      iVar2 = psVar11[0x39] * 0x46a0 + iVar2;
      iVar7 = iVar12 * 0x12d04 + iVar7;
      iVar4 = iVar12 * -0xc924 + iVar4;
      iVar1 = iVar12 * -0x16314 + iVar1;
    }
    psVar11[0x29] = (short)(iVar5 - iVar7 >> 0x14);
    *psVar10 = (short)(local_58 + iVar2 >> 0x14);
    psVar11[0x39] = (short)(local_58 - iVar2 >> 0x14);
    psVar11[9] = (short)(local_5c + iVar4 >> 0x14);
    psVar11[0x31] = (short)(local_5c - iVar4 >> 0x14);
    psVar11[0x11] = (short)(iVar5 + iVar7 >> 0x14);
    psVar11[0x19] = (short)(iVar6 + iVar1 >> 0x14);
    psVar11[0x21] = (short)(iVar6 - iVar1 >> 0x14);
    psVar11 = psVar10;
  } while (param_1 + 7 != psVar10);
  return;
}
