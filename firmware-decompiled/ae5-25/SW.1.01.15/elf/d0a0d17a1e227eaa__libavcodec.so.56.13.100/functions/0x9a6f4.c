// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003409a8、SBORROW4、av_frame_ref，操作全局量 LAB_0009a874、LAB_0009a860，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009a6f4
// 地址：0x9a6f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0009a6f4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  char *local_68;
  int local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;

  piVar6 = (int *)**(int **)(param_1 + 0x3c);
  pcVar15 = *(char **)(param_4 + 0x18);
  iVar11 = *(int *)(param_4 + 0x1c);
  iVar2 = FUN_003409a8();
  if (iVar2 < 0) {
    return iVar2;
  }
  piVar6[0x16] = 2;
  iVar2 = *piVar6;
  piVar6[0x15] = 0;
  local_50 = piVar6[8];
  if (iVar11 < 4) {
    return -0x41444e49;
  }
  cVar9 = pcVar15[1];
  if (cVar9 == '\x03') {
    uVar18 = (uint)*(ushort *)(pcVar15 + 4);
    uVar22 = *(ushort *)(pcVar15 + 6) + uVar18;
    bVar24 = SBORROW4(uVar22,0x100);
    iVar7 = uVar22 - 0x100;
    bVar23 = uVar22 == 0x100;
    if (uVar22 < 0x101) {
      bVar24 = SBORROW4(uVar18,0xff);
      iVar7 = uVar18 - 0xff;
      bVar23 = uVar18 == 0xff;
    }
    iVar17 = piVar6[1];
    if (!bVar23 && iVar7 < 0 == bVar24) {
      return -0x41444e49;
    }
    if (iVar11 + -4 <= (int)((uint)*(ushort *)(pcVar15 + 6) * 3 + 7)) {
      return -0x41444e49;
    }
    local_68 = pcVar15 + 8;
    if (uVar18 < uVar22) {
      puVar3 = (uint *)(iVar17 + uVar18 * 4);
      pcVar21 = pcVar15 + 0xb;
      do {
        uVar10 = (uint)(byte)pcVar21[-2] << 10 | (uint)(byte)pcVar21[-3] << 0x12 |
                 (uint)(byte)pcVar21[-1] << 2;
        puVar4 = puVar3 + 1;
        *puVar3 = uVar10 | uVar10 >> 6 & 0x30303 | 0xff000000;
        puVar3 = puVar4;
        pcVar21 = pcVar21 + 3;
      } while ((uint *)(iVar17 + uVar22 * 4) != puVar4);
      local_68 = local_68 + (uVar22 - uVar18) * 3;
    }
    cVar1 = *local_68;
    cVar9 = local_68[1];
  }
  else {
    cVar1 = *pcVar15;
    local_68 = pcVar15;
  }
  pcVar21 = local_68 + 4;
  if (cVar9 != '\x01') {
    return -0x41444e49;
  }
  switch(cVar1) {
  case '\0':
    piVar6[0x16] = 1;
    piVar6[0x15] = 1;
    if ((int)(pcVar15 + (iVar11 - (int)pcVar21)) < 0x900) {
      return -0x41444e49;
    }
    iVar7 = 3;
    uVar18 = 0;
    local_48 = 6;
    pbVar13 = (byte *)(local_68 + 0x904);
    local_60 = 3;
    local_68 = (char *)0x0;
    local_58 = 9;
    goto LAB_0009a874;
  case '\x01':
    if ((int)(pcVar15 + (iVar11 - (int)pcVar21)) < 0x900) {
      return -0x41444e49;
    }
    local_68 = local_68 + 0x904;
    iVar7 = 3;
    iVar12 = 0x39c;
    local_60 = 3;
    local_48 = 6;
    local_58 = 9;
    goto LAB_0009a860;
  case '\x02':
    iVar17 = 0x400;
    iVar12 = 0x7bc;
    local_58 = 4;
    iVar7 = 0x400;
    local_60 = 2;
    break;
  case '\x03':
    iVar17 = 0x600;
    iVar12 = 0x528;
    iVar7 = 0x600;
    local_58 = 6;
    local_60 = 3;
    break;
  default:
    goto switchD_0009a742_default;
  }
  if (iVar7 <= (int)(pcVar15 + (iVar11 - (int)pcVar21))) {
    local_68 = pcVar21 + iVar17;
    local_48 = 4;
    iVar7 = 2;
LAB_0009a860:
    if (iVar12 <= (int)(pcVar15 + (iVar11 - (int)local_68))) {
      pbVar13 = (byte *)(local_68 + iVar12);
      uVar18 = (iVar12 + 1) * 8;
LAB_0009a874:
      local_54 = local_50 << 1;
      uVar22 = 0;
      iVar12 = local_50 * local_60;
      local_4c = 0;
      iVar17 = -iVar2;
      local_40 = 0;
      do {
        pcVar8 = (char *)(iVar2 + local_4c);
        pcVar5 = (char *)(iVar2 + local_50);
        pcVar16 = (char *)(iVar2 + local_54);
        pbVar14 = pbVar13;
        do {
          if (cVar1 == '\0') {
LAB_0009a8d4:
            if ((int)(pcVar15 + (iVar11 - (int)pbVar14)) < 1) {
              return -0x41444e49;
            }
            pbVar13 = pbVar14 + 1;
            iVar20 = local_58 * (uint)*pbVar14;
            if (local_60 == 3) {
              *pcVar8 = pcVar21[iVar20];
              *pcVar5 = pcVar21[iVar7 + iVar20];
              *pcVar16 = pcVar21[local_48 + iVar20];
              pcVar8[1] = pcVar21[iVar20 + 1];
              pcVar5[1] = pcVar21[iVar7 + iVar20 + 1];
              pcVar16[1] = pcVar21[local_48 + iVar20 + 1];
              if (iVar7 == 3) {
                pcVar8[2] = pcVar21[iVar20 + 2];
                pcVar5[2] = pcVar21[iVar20 + 5];
                pcVar16[2] = pcVar21[local_48 + iVar20 + 2];
              }
            }
            else {
              *pcVar8 = pcVar21[iVar20];
              *pcVar5 = pcVar21[iVar7 + iVar20];
              pcVar8[1] = pcVar21[iVar20 + 1];
              pcVar5[1] = pcVar21[iVar7 + iVar20 + 1];
              if (iVar7 == 3) {
                pcVar8[2] = pcVar21[iVar20 + 2];
                pcVar5[2] = pcVar21[iVar20 + 5];
              }
            }
          }
          else {
            uVar10 = uVar22 >> 3;
            uVar19 = uVar22 & 7;
            if ((int)uVar22 < (int)uVar18) {
              uVar22 = uVar22 + 1;
            }
            pbVar13 = pbVar14;
            if ((int)(((uint)(byte)local_68[uVar10] << uVar19) << 0x18) < 0) goto LAB_0009a8d4;
          }
          pcVar8 = pcVar8 + iVar7;
          pcVar5 = pcVar5 + iVar7;
          pcVar16 = pcVar16 + iVar7;
          pbVar14 = pbVar13;
        } while ((int)(pcVar8 + iVar17) < 0x13e);
        if (((cVar1 != '\0') && ((-uVar22 & 7) != 0)) &&
           (uVar22 = uVar22 + (-uVar22 & 7), uVar18 <= uVar22)) {
          uVar22 = uVar18;
        }
        local_40 = local_40 + local_60;
        local_4c = local_4c + iVar12;
        local_50 = local_50 + iVar12;
        iVar17 = iVar17 - iVar12;
        local_54 = local_54 + iVar12;
        if (0xc5 < local_40) {
          iVar2 = av_frame_ref(param_2,piVar6);
          if (-1 < iVar2) {
            *param_3 = 1;
            iVar2 = iVar11;
          }
          return iVar2;
        }
      } while( true );
    }
  }
switchD_0009a742_default:
  return -0x41444e49;
}
