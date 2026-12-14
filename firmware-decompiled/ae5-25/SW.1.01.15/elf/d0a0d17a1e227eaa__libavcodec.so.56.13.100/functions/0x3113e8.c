// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003115ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003113e8
// 地址：0x3113e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003113e8(int param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  short *psVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  int local_48;
  int local_44;
  undefined1 *local_40;
  byte *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  byte *local_30;

  psVar5 = param_3;
  do {
    while (sVar1 = psVar5[1],
          (*(int *)(psVar5 + 6) != 0 || (*(int *)(psVar5 + 2) != 0 || *(int *)(psVar5 + 4) != 0)) ||
          sVar1 != 0) {
      sVar2 = psVar5[2];
      sVar3 = psVar5[3];
      iVar17 = sVar2 * 0x539f + *psVar5 * 0x3fff + 0x400;
      iVar19 = iVar17 + sVar2 * -0x30fc;
      iVar11 = iVar19 + sVar2 * -0x4546;
      iVar15 = iVar11 + sVar2 * -0x30fc;
      iVar4 = sVar1 * 0x58c5 + sVar3 * 0x4b42;
      iVar8 = sVar1 * 0x3249 + sVar3 * -0x58c5;
      iVar7 = sVar1 * 0x4b42 + sVar3 * -0x11a8;
      iVar10 = sVar1 * 0x11a8 + sVar3 * -0x3249;
      if (*(int *)(psVar5 + 4) != 0 || *(int *)(psVar5 + 6) != 0) {
        sVar1 = psVar5[6];
        sVar2 = psVar5[5];
        iVar9 = psVar5[4] * -0x3fff + sVar1 * -0x539f;
        sVar3 = psVar5[7];
        iVar19 = iVar19 + iVar9;
        iVar18 = psVar5[4] * 0x3fff + sVar1 * 0x22a3;
        iVar17 = iVar17 + iVar18;
        iVar11 = iVar11 + sVar1 * 0xa73e + iVar9;
        iVar15 = iVar15 + iVar18 + sVar1 * -0x4546;
        iVar4 = sVar3 * 0x11a8 + sVar2 * 0x3249 + iVar4;
        iVar8 = sVar3 * 0x4b42 + sVar2 * 0x11a8 + iVar8;
        iVar7 = sVar3 * -0x3249 + sVar2 * -0x58c5 + iVar7;
        iVar10 = sVar3 * -0x58c5 + sVar2 * 0x4b42 + iVar10;
      }
      psVar5[4] = (short)(iVar15 - iVar10 >> 0xb);
      psVar5[6] = (short)(iVar19 - iVar7 >> 0xb);
      psVar5[5] = (short)(iVar11 - iVar8 >> 0xb);
      *psVar5 = (short)(iVar17 + iVar4 >> 0xb);
      psVar5[7] = (short)(iVar17 - iVar4 >> 0xb);
      psVar5[1] = (short)(iVar19 + iVar7 >> 0xb);
      psVar5[2] = (short)(iVar11 + iVar8 >> 0xb);
      psVar14 = psVar5 + 8;
      psVar5[3] = (short)(iVar15 + iVar10 >> 0xb);
      psVar5 = psVar14;
      if (param_3 + 0x40 == psVar14) goto LAB_003115ac;
    }
    uVar6 = CONCAT22(*psVar5 << 3,*psVar5 << 3);
    *(undefined4 *)(psVar5 + 4) = uVar6;
    *(undefined4 *)(psVar5 + 6) = uVar6;
    *(undefined4 *)psVar5 = uVar6;
    *(undefined4 *)(psVar5 + 2) = uVar6;
    psVar5 = psVar5 + 8;
  } while (param_3 + 0x40 != psVar5);
LAB_003115ac:
  pbVar12 = (byte *)(param_2 * 7 + param_1);
  local_30 = pbVar12 + -param_2;
  local_34 = (undefined1 *)(param_1 + param_2 * 4 + -1);
  pbVar16 = local_30 + -param_2;
  local_40 = (undefined1 *)(param_1 + -1);
  local_38 = (undefined1 *)(param_1 + param_2 * 2 + -1);
  psVar5 = param_3 + -1;
  pbVar13 = pbVar16 + param_2 * -2;
  local_3c = pbVar16 + param_2 * -2 + param_2 * -2;
  do {
    while( true ) {
      psVar14 = psVar5 + 1;
      sVar1 = psVar5[0x11];
      sVar2 = psVar5[0x19];
      sVar3 = psVar5[9];
      local_44 = sVar1 * 0x539f + (*psVar14 + 0x20) * 0x3fff;
      iVar19 = (int)psVar5[0x21];
      iVar8 = local_44 + sVar1 * -0x30fc;
      local_48 = iVar8 + sVar1 * -0x4546;
      iVar17 = sVar3 * 0x11a8 + sVar2 * -0x3249;
      iVar10 = sVar3 * 0x58c5 + sVar2 * 0x4b42;
      iVar7 = local_48 + sVar1 * -0x30fc;
      iVar11 = sVar3 * 0x4b42 + sVar2 * -0x11a8;
      iVar4 = sVar3 * 0x3249 + sVar2 * -0x58c5;
      if (iVar19 != 0) {
        local_44 = local_44 + iVar19 * 0x3fff;
        iVar7 = iVar7 + iVar19 * 0x3fff;
        iVar8 = iVar8 + iVar19 * -0x3fff;
        local_48 = local_48 + iVar19 * -0x3fff;
      }
      sVar1 = psVar5[0x29];
      if (sVar1 != 0) {
        iVar10 = sVar1 * 0x3249 + iVar10;
        iVar11 = sVar1 * -0x58c5 + iVar11;
        iVar17 = sVar1 * 0x4b42 + iVar17;
        iVar4 = sVar1 * 0x11a8 + iVar4;
      }
      sVar1 = psVar5[0x31];
      if (sVar1 != 0) {
        iVar7 = sVar1 * -0x22a3 + iVar7;
        local_48 = sVar1 * 0x539f + local_48;
        local_44 = sVar1 * 0x22a3 + local_44;
        iVar8 = sVar1 * -0x539f + iVar8;
      }
      sVar1 = psVar5[0x39];
      if (sVar1 != 0) {
        iVar11 = sVar1 * -0x3249 + iVar11;
        iVar4 = sVar1 * 0x4b42 + iVar4;
        iVar17 = sVar1 * -0x58c5 + iVar17;
        iVar10 = sVar1 * 0x11a8 + iVar10;
      }
      uVar20 = (uint)(byte)local_40[1] + (local_44 + iVar10 >> 0x14);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_40 = local_40 + 1;
      *local_40 = (char)uVar20;
      uVar20 = (uint)*local_3c + (iVar8 + iVar11 >> 0x14);
      bVar21 = (uVar20 & 0xffffff00) != 0;
      if (bVar21) {
        uVar20 = -uVar20;
      }
      if (bVar21) {
        uVar20 = (int)uVar20 >> 0x1f;
      }
      *local_3c = (byte)uVar20;
      uVar20 = (uint)(byte)local_38[1] + (local_48 + iVar4 >> 0x14);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_38 = local_38 + 1;
      *local_38 = (char)uVar20;
      uVar20 = (uint)*pbVar13 + (iVar7 + iVar17 >> 0x14);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      *pbVar13 = (byte)uVar20;
      uVar20 = (uint)(byte)local_34[1] + (iVar7 - iVar17 >> 0x14);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_34 = local_34 + 1;
      *local_34 = (char)uVar20;
      uVar20 = (uint)*pbVar16 + (local_48 - iVar4 >> 0x14);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      *pbVar16 = (byte)uVar20;
      uVar20 = (uint)*local_30 + (iVar8 - iVar11 >> 0x14);
      bVar21 = (uVar20 & 0xffffff00) != 0;
      if (bVar21) {
        uVar20 = -uVar20;
      }
      if (bVar21) {
        uVar20 = (int)uVar20 >> 0x1f;
      }
      *local_30 = (byte)uVar20;
      uVar20 = (uint)*pbVar12 + (local_44 - iVar10 >> 0x14);
      psVar5 = psVar14;
      if ((uVar20 & 0xffffff00) == 0) break;
      *pbVar12 = (byte)((int)-uVar20 >> 0x1f);
      pbVar13 = pbVar13 + 1;
      pbVar12 = pbVar12 + 1;
      pbVar16 = pbVar16 + 1;
      local_3c = local_3c + 1;
      local_30 = local_30 + 1;
      if (param_3 + 7 == psVar14) {
        return;
      }
    }
    *pbVar12 = (byte)uVar20;
    pbVar13 = pbVar13 + 1;
    pbVar12 = pbVar12 + 1;
    pbVar16 = pbVar16 + 1;
    local_3c = local_3c + 1;
    local_30 = local_30 + 1;
  } while (param_3 + 7 != psVar14);
  return;
}
