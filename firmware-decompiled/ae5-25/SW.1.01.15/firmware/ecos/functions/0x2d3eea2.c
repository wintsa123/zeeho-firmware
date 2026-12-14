// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: end>0"，并访问全局量 LAB_ram_02d3f012，根据条件分支处理。
// 名称：FUN_ram_02d3eea2
// 地址：0x2d3eea2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d3eea2(int param_1,int param_2,int *param_3,int param_4,int *param_5,int *param_6,
                     int param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *extraout_a2;
  int extraout_a3;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_s2;
  int iVar8;
  int unaff_s3;
  uint uVar9;
  int unaff_s8;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  uint in_pc;

  if (unaff_s8 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  psVar15 = *(short **)(param_1 + 0x18);
  if (param_8 < 1) {
    pcVar3 = "assertion failed: end>0";
    uVar4 = 0x1e9;
  }
  else {
    if (param_10 * ((int)psVar15[param_8] - (int)psVar15[param_8 + -1]) < 9) {
      return false;
    }
    iVar5 = 0;
    uVar9 = 0;
    unaff_s2 = 0;
    unaff_s3 = 0;
    iVar8 = 0;
    do {
      iVar13 = 0;
      psVar16 = psVar15;
      do {
        sVar1 = *psVar16;
        psVar16 = psVar16 + 1;
        uVar12 = param_10 * ((int)*psVar16 - (int)sVar1);
        if (8 < (int)uVar12) {
          iVar6 = 0;
          iVar14 = 0;
          iVar7 = 0;
          uVar10 = 0;
          do {
            iVar11 = (int)*(short *)(param_2 + (iVar5 + param_10 * sVar1) * 2 + uVar10 * 2);
            iVar11 = (int)(short)(iVar11 * iVar11 >> 0xf) * (int)(short)uVar12;
            if (((iVar11 < 0x800) && (iVar6 = iVar6 + 1, iVar11 < 0x200)) &&
               (iVar7 = iVar7 + 1, iVar11 < 0x80)) {
              iVar14 = iVar14 + 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar12);
          if (*(int *)(param_1 + 8) + -3 <= iVar13) {
            uVar9 = uVar9 + (uint)((iVar7 + iVar6) * 0x20) / uVar12;
          }
          iVar11 = *(int *)(param_11 + iVar13 * 4);
          unaff_s2 = unaff_s2 + iVar11;
          unaff_s3 = unaff_s3 +
                     ((iVar14 << 1 < (int)uVar12 ^ 1) + (iVar7 << 1 < (int)uVar12 ^ 1) +
                     (iVar6 << 1 < (int)uVar12 ^ 1)) * iVar11;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != param_8);
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + param_10 * *(int *)(param_1 + 0x24);
    } while (iVar8 < param_9);
    if (param_7 != 0) {
      uVar12 = 0;
      if (uVar9 != 0) {
        uVar12 = uVar9 / (uint)(((4 - *(int *)(param_1 + 8)) + iVar13) * param_9);
      }
      iVar5 = (int)(uVar12 + *param_5) >> 1;
      *param_5 = iVar5;
      if (*param_6 == 2) {
        iVar5 = iVar5 + 4;
      }
      else if (*param_6 == 0) {
        iVar5 = iVar5 + -4;
      }
      iVar8 = 2;
      if ((iVar5 < 0x17) && (iVar8 = 1, iVar5 < 0x13)) {
        iVar8 = 0;
      }
      *param_6 = iVar8;
    }
    if (0 < (int)unaff_s2) goto LAB_ram_02d3f012;
    pcVar3 = "assertion failed: nbBands>0";
    uVar4 = 0x221;
  }
  while( true ) {
    FUN_ram_02d31168(pcVar3,"celt/bands.c",uVar4);
    param_3 = extraout_a2;
    param_4 = extraout_a3;
LAB_ram_02d3f012:
    if (-1 < unaff_s3) break;
    pcVar3 = "assertion failed: sum>=0";
    uVar4 = 0x222;
  }
  uVar2 = 3;
  iVar8 = (int)((uint)(unaff_s3 << 8) / unaff_s2 + *param_3) >> 1;
  iVar5 = (3 - param_4) * 0x80 + iVar8 * 3 + 0x42 >> 2;
  *param_3 = iVar8;
  if (0x4f < iVar5) {
    if (0xff < iVar5) {
      return iVar5 < 0x180;
    }
    uVar2 = 2;
  }
  return (bool)uVar2;
}
