// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，使用字符串 "gd\\UQMHFNKIGNJEHFJLG<<<<<"，并访问全局量 LAB_00014412，根据条件分支处理。
// 名称：FUN_000141c4
// 地址：0x141c4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000141c4(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
                void *param_7,short param_8,short *param_9,int param_10,int param_11,int param_12,
                int param_13,uint param_14,int param_15,int *param_16,int param_17,int param_18)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  short *psVar7;
  short *psVar8;
  short *psVar10;
  short *psVar9;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  short local_70 [2];
  short *local_6c;
  int local_68;
  int local_64;
  int local_5c;
  short *local_4c;
  int local_44;
  int local_40;
  short *local_3c;
  short *local_38;
  int local_34;
  int local_30;
  int *local_2c;

  uVar12 = param_3 * param_6 * 2 + 7U & 0xfffffff8;
  local_6c = (short *)((int)local_70 - uVar12);
  local_3c = local_70 + -uVar12;
  local_68 = param_4;
  local_64 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  memset(param_7,0,param_3 << 2);
  if (param_5 < 1) {
    local_5c = param_5 << 1;
  }
  else {
    psVar7 = local_3c + -1;
    psVar8 = param_9;
    pcVar15 = "gd\\UQMHFNKIGNJEHFJLG<<<<<";
    do {
      psVar9 = psVar8 + 1;
      sVar11 = (short)(pcVar15 + 1) + 0x550c;
      psVar7 = psVar7 + 1;
      *psVar7 = *psVar8 * 0x40 + sVar11 * sVar11 * 6 + (9 - param_8) * 0x400 + 0x200 +
                *pcVar15 * -0x40;
      psVar8 = psVar9;
      pcVar15 = pcVar15 + 1;
      local_5c = param_5 * 2;
    } while (param_9 + param_5 != psVar9);
  }
  iVar22 = 0;
  iVar3 = -0x7f9a;
  iVar18 = 0;
  do {
    if (0 < param_5) {
      psVar7 = (short *)(local_64 + iVar22 * 2);
      psVar8 = local_3c;
      do {
        psVar9 = psVar8 + 1;
        iVar13 = (int)*psVar7 - (int)*psVar8;
        if ((int)*psVar7 - (int)*psVar8 < iVar3) {
          iVar13 = iVar3;
        }
        iVar3 = (int)(short)iVar13;
        psVar7 = psVar7 + 1;
        psVar8 = psVar9;
      } while (psVar9 != (short *)((int)local_3c + local_5c));
    }
    iVar18 = iVar18 + 1;
    iVar22 = iVar22 + local_44;
  } while (iVar18 < param_6);
  if (0x32 < param_15 && (param_17 == 0 && 0 < (int)param_14)) {
    iVar18 = 0;
    local_38 = (short *)(local_5c + -6 + (int)local_6c);
    local_34 = 0;
    local_40 = 0;
    local_30 = (int)local_4c + local_5c;
    local_2c = (int *)local_4c;
    psVar7 = local_6c;
    do {
      sVar11 = (short)*local_2c;
      *psVar7 = sVar11;
      if (1 < param_5) {
        iVar22 = 1;
        piVar4 = local_2c;
        psVar8 = psVar7;
        do {
          iVar16 = (int)*(short *)((int)piVar4 + 2);
          sVar19 = *(short *)piVar4;
          iVar13 = *psVar8 + 0x600;
          if (iVar16 <= *psVar8 + 0x600) {
            iVar13 = iVar16;
          }
          psVar8 = psVar8 + 1;
          *psVar8 = (short)iVar13;
          if (sVar19 + 0x200 < iVar16) {
            iVar18 = iVar22;
          }
          iVar22 = iVar22 + 1;
          piVar4 = (int *)((int)piVar4 + 2);
        } while (param_5 != iVar22);
      }
      if (iVar18 != 0) {
        psVar8 = psVar7 + iVar18;
        psVar9 = local_4c + iVar18 + -1 + local_34;
        do {
          sVar19 = *psVar8;
          psVar8 = psVar8 + -1;
          iVar22 = sVar19 + 0x800;
          if ((int)*psVar8 <= sVar19 + 0x800) {
            iVar22 = (int)*psVar8;
          }
          if (*psVar9 <= iVar22) {
            iVar22 = (int)*psVar9;
          }
          *psVar8 = (short)iVar22;
          psVar9 = psVar9 + -1;
        } while (psVar7 != psVar8);
      }
      if (4 < param_5) {
        psVar8 = psVar7 + 1;
        piVar4 = local_2c;
        do {
          iVar17 = (int)*(short *)piVar4;
          iVar16 = (int)*(short *)((int)piVar4 + 4);
          iVar22 = (int)*(short *)((int)piVar4 + 2);
          psVar8 = psVar8 + 1;
          sVar19 = *psVar8;
          iVar21 = (int)*(short *)((int)piVar4 + 8);
          iVar13 = (int)*(short *)((int)piVar4 + 6);
          if (iVar22 < iVar17) {
            iVar5 = iVar17;
          }
          else {
            iVar5 = iVar22;
            iVar22 = iVar17;
          }
          if (iVar21 < iVar13) {
            iVar17 = iVar13;
            iVar13 = iVar21;
          }
          else {
            iVar17 = iVar21;
          }
          if (iVar13 < iVar22) {
            iVar21 = iVar5;
          }
          else {
            iVar21 = iVar17;
            iVar22 = iVar13;
            iVar17 = iVar5;
          }
          if (iVar17 < iVar16) {
            if (iVar17 < iVar22) goto LAB_00014412;
            if (iVar21 <= iVar17) {
              iVar17 = iVar21;
            }
          }
          else if (iVar16 < iVar22) {
            iVar16 = iVar17;
LAB_00014412:
            iVar17 = iVar16;
            if (iVar22 <= iVar16) {
              iVar17 = iVar22;
            }
          }
          else {
            iVar17 = iVar16;
            if (iVar21 <= iVar16) {
              iVar17 = iVar21;
            }
          }
          if ((int)sVar19 <= iVar17 + -0x400) {
            sVar19 = (short)(iVar17 + -0x400);
          }
          *psVar8 = sVar19;
          piVar4 = (int *)((int)piVar4 + 2);
        } while (local_38 != psVar8);
      }
      sVar19 = *(short *)((int)local_2c + 2);
      sVar1 = *(short *)((int)local_2c + 4);
      sVar23 = sVar19;
      if (sVar19 < sVar11) {
        sVar23 = sVar11;
        sVar11 = sVar19;
      }
      if ((sVar1 <= sVar23) && (sVar23 = sVar1, sVar1 < sVar11)) {
        sVar23 = sVar11;
      }
      sVar23 = sVar23 + -0x400;
      sVar11 = *(short *)(local_30 + -6);
      sVar19 = *psVar7;
      if (*psVar7 < sVar23) {
        sVar19 = sVar23;
      }
      sVar1 = *(short *)(local_30 + -4);
      *psVar7 = sVar19;
      sVar19 = *(short *)(local_30 + -2);
      if (sVar23 < psVar7[1]) {
        sVar23 = psVar7[1];
      }
      psVar7[1] = sVar23;
      sVar23 = sVar1;
      if (sVar1 < sVar11) {
        sVar23 = sVar11;
        sVar11 = sVar1;
      }
      if ((sVar19 <= sVar23) && (sVar23 = sVar19, sVar19 < sVar11)) {
        sVar23 = sVar11;
      }
      sVar23 = sVar23 + -0x400;
      sVar11 = *(short *)((int)psVar7 + local_5c + -4);
      if (sVar11 < sVar23) {
        sVar11 = sVar23;
      }
      *(short *)((int)psVar7 + local_5c + -4) = sVar11;
      sVar11 = *(short *)((int)psVar7 + local_5c + -2);
      if (sVar23 < sVar11) {
        sVar23 = sVar11;
      }
      *(short *)((int)psVar7 + local_5c + -2) = sVar23;
      if (0 < param_5) {
        psVar8 = psVar7 + -1;
        psVar9 = local_3c;
        do {
          psVar8 = psVar8 + 1;
          psVar20 = psVar9 + 1;
          sVar11 = *psVar8;
          if (*psVar8 < *psVar9) {
            sVar11 = *psVar9;
          }
          *psVar8 = sVar11;
          psVar9 = psVar20;
        } while ((short *)((int)local_3c + local_5c) != psVar20);
      }
      local_2c = (int *)((int)local_2c + local_44 * 2);
      psVar7 = psVar7 + local_44;
      local_40 = local_40 + 1;
      local_30 = local_30 + local_44 * 2;
      local_38 = local_38 + local_44;
      local_34 = local_34 + local_44;
    } while (local_40 < param_6);
    if (param_6 == 2) {
      if (local_68 < param_5) {
        psVar8 = (short *)(local_64 + (local_44 + local_68 + 0x7fffffff) * 2);
        psVar7 = local_6c + local_44 + local_68 + -1;
        psVar9 = local_6c + local_68;
        psVar20 = (short *)(local_64 + local_68 * 2);
        do {
          psVar10 = psVar9 + 1;
          psVar7 = psVar7 + 1;
          iVar18 = (int)*psVar7;
          if (iVar18 < *psVar9 + -0xfff) {
            iVar18 = (int)(short)(*psVar9 + -0x1000);
          }
          *psVar7 = (short)iVar18;
          iVar22 = (int)*psVar9;
          sVar11 = *psVar20;
          if (iVar22 < iVar18 + -0xfff) {
            iVar22 = (int)(short)((short)iVar18 + -0x1000);
          }
          psVar8 = psVar8 + 1;
          sVar19 = *psVar8;
          *psVar9 = (short)iVar22;
          uVar12 = sVar11 - iVar22 & ~(sVar11 - iVar22 >> 0x1f);
          if (-1 < (int)sVar19 - (int)*psVar7) {
            uVar12 = uVar12 + ((int)sVar19 - (int)*psVar7);
          }
          *psVar9 = (short)((int)uVar12 >> 1);
          psVar9 = psVar10;
          psVar20 = psVar20 + 1;
        } while ((short *)(local_5c + (int)local_6c) != psVar10);
        goto LAB_00014546;
      }
    }
    else if (local_68 < param_5) {
      puVar6 = (ushort *)(local_6c + local_68);
      psVar7 = (short *)(local_64 + local_68 * 2);
      do {
        psVar8 = psVar7 + 1;
        *puVar6 = (ushort)((int)*psVar7 - (int)(short)*puVar6) &
                  ~(ushort)((int)*psVar7 - (int)(short)*puVar6 >> 0x1f);
        puVar6 = puVar6 + 1;
        psVar7 = psVar8;
      } while ((short *)(local_5c + local_64) != psVar8);
LAB_00014546:
      psVar7 = local_6c + local_68;
      iVar18 = local_68;
      psVar8 = (short *)(param_18 + local_68 * 2);
      do {
        iVar18 = iVar18 + 1;
        sVar11 = *psVar8;
        if (*psVar8 < *psVar7) {
          sVar11 = *psVar7;
        }
        *psVar7 = sVar11;
        psVar7 = psVar7 + 1;
        psVar8 = psVar8 + 1;
      } while (iVar18 < param_5);
      bVar2 = param_10 == 0;
      if ((param_11 == 0 || param_12 != 0) && bVar2) {
        if (local_68 < param_5) {
          iVar18 = local_68;
          psVar7 = local_6c + local_68;
          do {
            iVar18 = iVar18 + 1;
            *psVar7 = *psVar7 >> 1;
            psVar7 = psVar7 + 1;
          } while (param_5 != iVar18);
          bVar2 = true;
          goto LAB_0001459e;
        }
      }
      else if (local_68 < param_5) {
LAB_0001459e:
        psVar8 = (short *)(param_13 + local_68 * 2);
        iVar18 = local_68;
        psVar7 = local_6c + local_68;
        iVar22 = 0;
        local_2c = (int *)((int)param_7 + local_68 * 4);
        do {
          if (iVar18 < 8) {
            iVar13 = (int)(short)(*psVar7 << 1);
            *psVar7 = *psVar7 << 1;
          }
          else {
            iVar13 = (int)*psVar7;
            if (0xb < iVar18) {
              iVar13 = iVar13 >> 1;
              *psVar7 = (short)iVar13;
            }
          }
          sVar11 = psVar8[1];
          sVar19 = *psVar8;
          psVar8 = psVar8 + 1;
          if (0xfff < iVar13) {
            iVar13 = 0x1000;
          }
          *psVar7 = (short)iVar13;
          iVar16 = param_6 * ((int)sVar11 - (int)sVar19) << (param_14 & 0xff);
          if (iVar16 < 6) {
            iVar13 = iVar13 >> 10;
            iVar16 = iVar13 * iVar16 * 8;
          }
          else if (iVar16 < 0x31) {
            iVar13 = (iVar16 * iVar13) / 6 >> 10;
            iVar16 = iVar13 * 0x30;
          }
          else {
            iVar13 = iVar13 >> 7;
            uVar14 = iVar13 * iVar16 * 8;
            uVar12 = uVar14 & ~((int)uVar14 >> 0x20);
            if (((byte)((uint)(iVar13 * iVar16) >> 0x18) & 0x1f) >> 4 != 0) {
              uVar12 = uVar14 + 7;
            }
            iVar16 = (int)uVar12 >> 3;
          }
          if (((param_11 == 0) || ((bool)(param_12 != 0 & bVar2))) &&
             (param_15 >> 2 < iVar16 + iVar22 >> 6)) {
            iVar16 = (param_15 >> 2) * 0x40;
            *(int *)((int)param_7 + iVar18 * 4) = iVar16 - iVar22;
            break;
          }
          iVar16 = iVar22 + iVar16;
          iVar18 = iVar18 + 1;
          *local_2c = iVar13;
          psVar7 = psVar7 + 1;
          iVar22 = iVar16;
          local_2c = local_2c + 1;
        } while (iVar18 < param_5);
        goto LAB_000142e4;
      }
    }
  }
  iVar16 = 0;
LAB_000142e4:
  *param_16 = iVar16;
  return iVar3;
}
