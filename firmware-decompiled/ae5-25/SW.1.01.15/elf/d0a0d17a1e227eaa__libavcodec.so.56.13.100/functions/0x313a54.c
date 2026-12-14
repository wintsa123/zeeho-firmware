// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x539f、0x3fff、0x400。
// 名称：FUN_00313a54
// 地址：0x313a54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00313a54(int param_1,int param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;

  psVar12 = param_3;
  do {
    sVar2 = psVar12[1];
    if ((*(int *)(psVar12 + 6) == 0 && (*(int *)(psVar12 + 2) == 0 && *(int *)(psVar12 + 4) == 0))
        && sVar2 == 0) {
      uVar10 = CONCAT22(*psVar12 << 3,*psVar12 << 3);
      *(undefined4 *)(psVar12 + 4) = uVar10;
      *(undefined4 *)(psVar12 + 6) = uVar10;
      *(undefined4 *)psVar12 = uVar10;
      *(undefined4 *)(psVar12 + 2) = uVar10;
    }
    else {
      sVar3 = psVar12[2];
      sVar4 = psVar12[3];
      iVar13 = sVar3 * 0x539f + *psVar12 * 0x3fff + 0x400;
      iVar17 = iVar13 + sVar3 * -0x30fc;
      iVar11 = iVar17 + sVar3 * -0x4546;
      iVar18 = iVar11 + sVar3 * -0x30fc;
      iVar5 = sVar2 * 0x58c5 + sVar4 * 0x4b42;
      iVar8 = sVar2 * 0x3249 + sVar4 * -0x58c5;
      iVar7 = sVar2 * 0x4b42 + sVar4 * -0x11a8;
      iVar9 = sVar2 * 0x11a8 + sVar4 * -0x3249;
      if (*(int *)(psVar12 + 4) != 0 || *(int *)(psVar12 + 6) != 0) {
        sVar2 = psVar12[6];
        sVar3 = psVar12[5];
        iVar14 = psVar12[4] * -0x3fff + sVar2 * -0x539f;
        sVar4 = psVar12[7];
        iVar17 = iVar17 + iVar14;
        iVar20 = psVar12[4] * 0x3fff + sVar2 * 0x22a3;
        iVar13 = iVar13 + iVar20;
        iVar11 = iVar11 + sVar2 * 0xa73e + iVar14;
        iVar18 = iVar18 + iVar20 + sVar2 * -0x4546;
        iVar5 = sVar4 * 0x11a8 + sVar3 * 0x3249 + iVar5;
        iVar8 = sVar4 * 0x4b42 + sVar3 * 0x11a8 + iVar8;
        iVar7 = sVar4 * -0x3249 + sVar3 * -0x58c5 + iVar7;
        iVar9 = sVar4 * -0x58c5 + sVar3 * 0x4b42 + iVar9;
      }
      psVar12[6] = (short)(iVar17 - iVar7 >> 0xb);
      psVar12[5] = (short)(iVar11 - iVar8 >> 0xb);
      *psVar12 = (short)(iVar13 + iVar5 >> 0xb);
      psVar12[7] = (short)(iVar13 - iVar5 >> 0xb);
      psVar12[1] = (short)(iVar17 + iVar7 >> 0xb);
      psVar12[2] = (short)(iVar11 + iVar8 >> 0xb);
      psVar12[3] = (short)(iVar18 + iVar9 >> 0xb);
      psVar12[4] = (short)(iVar18 - iVar9 >> 0xb);
    }
    psVar12 = psVar12 + 8;
  } while (param_3 + 0x20 != psVar12);
  puVar16 = (undefined1 *)(param_2 * 2 + -1 + param_1);
  pbVar19 = (byte *)(param_1 + -1);
  psVar12 = param_3 + -1;
  pbVar15 = (byte *)(param_2 * 3 + param_1);
  pbVar21 = (byte *)(param_1 + param_2);
  do {
    while( true ) {
      psVar1 = psVar12 + 1;
      pbVar19 = pbVar19 + 1;
      iVar7 = ((int)*psVar1 + (int)psVar12[0x11]) * 0xb50 + 0x10000;
      iVar5 = psVar12[9] * 0xec8 + psVar12[0x19] * 0x61f;
      uVar6 = (uint)*pbVar19 + (iVar7 + iVar5 >> 0x11);
      iVar8 = psVar12[9] * 0x61f + psVar12[0x19] * -0xec8;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      iVar9 = ((int)*psVar1 - (int)psVar12[0x11]) * 0xb50 + 0x10000;
      *pbVar19 = (byte)uVar6;
      uVar6 = (uint)*pbVar21 + (iVar9 + iVar8 >> 0x11);
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      *pbVar21 = (byte)uVar6;
      uVar6 = (uint)(byte)puVar16[1] + (iVar9 - iVar8 >> 0x11);
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      puVar16 = puVar16 + 1;
      *puVar16 = (char)uVar6;
      uVar6 = (uint)*pbVar15 + (iVar7 - iVar5 >> 0x11);
      psVar12 = psVar1;
      if ((uVar6 & 0xffffff00) == 0) break;
      *pbVar15 = (byte)((int)-uVar6 >> 0x1f);
      pbVar15 = pbVar15 + 1;
      pbVar21 = pbVar21 + 1;
      if (param_3 + 7 == psVar1) {
        return;
      }
    }
    *pbVar15 = (byte)uVar6;
    pbVar15 = pbVar15 + 1;
    pbVar21 = pbVar21 + 1;
  } while (param_3 + 7 != psVar1);
  return;
}
