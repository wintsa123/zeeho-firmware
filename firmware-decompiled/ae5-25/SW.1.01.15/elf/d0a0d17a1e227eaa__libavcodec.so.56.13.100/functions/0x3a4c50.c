// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4，操作全局量 LAB_003a4d26、DAT_005831e9，根据条件分支处理，包含循环遍历。
// 名称：FUN_003a4c50
// 地址：0x3a4c50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a4c50(int param_1,uint *param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  undefined2 uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  bool bVar22;
  uint local_54;
  uint local_50;
  int local_4c;

  iVar2 = *(int *)(param_1 + 0x43c);
  iVar17 = *(int *)(param_1 + 0x44c);
  uVar16 = *(uint *)(param_1 + 0x454);
  if ((int)param_6 < 0) {
    uVar18 = *(uint *)(param_1 + 0x6fc);
    iVar20 = 0;
    uVar11 = 0x80008000;
LAB_003a4d26:
    iVar2 = *(int *)(iVar2 + 0x30) * 0x10;
    pcVar10 = &DAT_005831e9 + iVar2 + iVar20 * 2;
    do {
      uVar13 = (int)pcVar10[-1] + uVar16;
      uVar4 = uVar11;
      if (uVar18 <= uVar13) {
        uVar6 = *pcVar10 + iVar17;
        uVar3 = ~uVar6 >> 0x1f;
        if (*(uint *)(param_1 + 0x710) <= uVar13) {
          uVar3 = 0;
        }
        if ((uVar3 != 0) && (uVar6 < *(uint *)(param_1 + 0x70c))) {
          iVar12 = *(int *)(param_1 + 0x564);
          iVar20 = (uVar13 + *(int *)(param_1 + 0x704) * uVar6 * 8) * 0xc;
          psVar7 = (short *)(iVar12 + iVar20);
          if ((int)(char)psVar7[4] == param_3) {
            if ((int)param_6 < 1) {
              if ((param_5 == 0) ||
                 ((uVar4 = *(uint *)(iVar12 + iVar20), uVar11 != 0x80008000 &&
                  (uVar4 = uVar11, *(uint *)(iVar12 + iVar20) != uVar11)))) {
                iVar17 = (int)*psVar7;
                iVar2 = *(int *)(param_1 + 0x8c44);
                if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
                  iVar2 = *(int *)(param_1 + 0x8c4c);
                }
                uVar9 = (undefined2)iVar2;
                iVar17 = (int)psVar7[1];
                iVar2 = *(int *)(param_1 + 0x8c48);
                goto LAB_003a529e;
              }
            }
            else {
              uVar4 = (uint)*(short *)(iVar12 + iVar20);
              local_54 = *(uint *)(param_1 + 0x8c44);
              uVar13 = *(uint *)(param_1 + 0x8c4c);
              if (((int)local_54 <= (int)uVar4) && (local_54 = uVar4, (int)uVar13 <= (int)uVar4)) {
                local_54 = uVar13;
              }
              iVar8 = (int)psVar7[1];
              iVar20 = *(int *)(param_1 + 0x8c48);
              iVar12 = *(int *)(param_1 + 0x8c50);
              if ((iVar20 <= iVar8) && (iVar20 = iVar8, iVar12 <= iVar8)) {
                iVar20 = iVar12;
              }
              uVar4 = local_54 & 0xffff | iVar20 << 0x10;
              if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar4 != uVar11)))) {
                *param_2 = uVar4;
                return;
              }
            }
          }
          else if ((int)*(char *)((int)psVar7 + 9) == param_3) {
            if ((int)param_6 < 1) {
              if ((param_5 == 0) ||
                 ((uVar4 = *(uint *)(psVar7 + 2), uVar11 != 0x80008000 &&
                  (uVar4 = uVar11, *(uint *)(psVar7 + 2) != uVar11)))) {
                iVar17 = (int)psVar7[2];
                iVar2 = *(int *)(param_1 + 0x8c44);
                if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
                  iVar2 = *(int *)(param_1 + 0x8c4c);
                }
                uVar9 = (undefined2)iVar2;
                iVar17 = (int)psVar7[3];
                iVar2 = *(int *)(param_1 + 0x8c48);
                goto LAB_003a529e;
              }
            }
            else {
              uVar4 = (uint)psVar7[2];
              local_54 = *(uint *)(param_1 + 0x8c44);
              uVar13 = *(uint *)(param_1 + 0x8c4c);
              if (((int)local_54 <= (int)uVar4) && (local_54 = uVar4, (int)uVar13 <= (int)uVar4)) {
                local_54 = uVar13;
              }
              iVar8 = (int)psVar7[3];
              iVar20 = *(int *)(param_1 + 0x8c48);
              iVar12 = *(int *)(param_1 + 0x8c50);
              if ((iVar20 <= iVar8) && (iVar20 = iVar8, iVar12 <= iVar8)) {
                iVar20 = iVar12;
              }
              uVar4 = local_54 & 0xffff | iVar20 << 0x10;
              if (param_5 == 0) {
                *param_2 = uVar4;
                return;
              }
              if ((uVar11 != 0x80008000) && (uVar4 != uVar11)) {
                *param_2 = uVar4;
                return;
              }
            }
          }
        }
      }
      uVar11 = uVar4;
      pcVar10 = pcVar10 + 2;
    } while (&UNK_005831f9 + iVar2 != pcVar10);
    if (*(char *)(param_1 + 0x474) != '\0') {
      iVar20 = *(int *)(param_1 + 0x57c);
      iVar12 = (uVar16 + *(int *)(param_1 + 0x704) * iVar17 * 8) * 0xc;
      iVar8 = iVar20 + iVar12;
      if (*(int *)(param_1 + 0x448) == 0) {
        FUN_002c23b4(param_1 + 0x568,iVar17 >> 3);
      }
      if ((int)*(char *)(iVar8 + 8) != param_3) {
        if ((int)*(char *)(iVar8 + 9) == param_3) {
          if ((int)param_6 < 1) {
            if (param_5 != 0) {
              uVar4 = *(uint *)(iVar8 + 4);
              if (uVar11 == 0x80008000) goto LAB_003a5414;
              if (uVar11 == uVar4) goto LAB_003a4e76;
            }
            iVar17 = (int)*(short *)(iVar8 + 4);
            iVar2 = *(int *)(param_1 + 0x8c44);
            if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
              iVar2 = *(int *)(param_1 + 0x8c4c);
            }
            uVar9 = (undefined2)iVar2;
            iVar17 = (int)*(short *)(iVar8 + 6);
            iVar2 = *(int *)(param_1 + 0x8c48);
            goto LAB_003a529e;
          }
          uVar4 = (uint)*(short *)(iVar8 + 4);
          uVar18 = *(uint *)(param_1 + 0x8c44);
          if (((int)uVar18 <= (int)uVar4) &&
             (uVar18 = uVar4, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar4)) {
            uVar18 = *(uint *)(param_1 + 0x8c4c);
          }
          sVar1 = *(short *)(iVar8 + 6);
          goto LAB_003a53e0;
        }
LAB_003a4e76:
        uVar18 = *(uint *)(param_1 + 0x6fc);
        goto LAB_003a4e7a;
      }
      if (0 < (int)param_6) {
        uVar18 = *(uint *)(param_1 + 0x8c44);
        uVar4 = (uint)*(short *)(iVar20 + iVar12);
        if (((int)uVar18 <= (int)uVar4) &&
           (uVar18 = uVar4, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar4)) {
          uVar18 = *(uint *)(param_1 + 0x8c4c);
        }
        sVar1 = *(short *)(iVar8 + 2);
LAB_003a53e0:
        iVar12 = (int)sVar1;
        iVar20 = *(int *)(param_1 + 0x8c48);
        if ((*(int *)(param_1 + 0x8c48) <= iVar12) &&
           (iVar20 = iVar12, *(int *)(param_1 + 0x8c50) <= iVar12)) {
          iVar20 = *(int *)(param_1 + 0x8c50);
        }
        uVar4 = uVar18 & 0xffff | iVar20 << 0x10;
        if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar11 != uVar4)))) goto LAB_003a5070;
LAB_003a5414:
        uVar11 = uVar4;
        goto LAB_003a4e76;
      }
      if (param_5 != 0) {
        uVar4 = *(uint *)(iVar20 + iVar12);
        if (uVar11 == 0x80008000) goto LAB_003a5414;
        if (uVar11 == uVar4) goto LAB_003a4e76;
      }
      iVar2 = *(int *)(param_1 + 0x8c44);
      iVar17 = (int)*(short *)(iVar20 + iVar12);
      if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
        iVar2 = *(int *)(param_1 + 0x8c4c);
      }
      uVar9 = (undefined2)iVar2;
      iVar17 = (int)*(short *)(iVar8 + 2);
      iVar2 = *(int *)(param_1 + 0x8c48);
      goto LAB_003a529e;
    }
LAB_003a4e7a:
    puVar19 = (uint *)(param_1 + 0x8c44);
    puVar21 = (uint *)(param_1 + 0x8c4c);
    piVar14 = (int *)(param_1 + 0x8c48);
    pcVar10 = &DAT_005831e9 + iVar2;
    piVar15 = (int *)(param_1 + 0x8c50);
    do {
      uVar4 = (int)pcVar10[-1] + uVar16;
      if (uVar18 <= uVar4) {
        uVar3 = *pcVar10 + iVar17;
        uVar13 = ~uVar3 >> 0x1f;
        if (*(uint *)(param_1 + 0x710) <= uVar4) {
          uVar13 = 0;
        }
        if ((uVar13 != 0) && (uVar3 < *(uint *)(param_1 + 0x70c))) {
          iVar12 = *(int *)(param_1 + 0x564);
          iVar8 = (uVar4 + *(int *)(param_1 + 0x704) * uVar3 * 8) * 0xc;
          psVar7 = (short *)(iVar12 + iVar8);
          uVar13 = (uint)(char)psVar7[4];
          uVar4 = ~uVar13 >> 0x1f;
          if (uVar13 == param_3) {
            uVar4 = 0;
          }
          uVar3 = uVar11;
          if (uVar4 != 0) {
            if (*(char *)(uVar13 + param_1 + 0x488) == *(char *)(param_1 + param_3 + 0x488)) {
              if ((int)param_6 < 1) {
                uVar3 = *(uint *)(iVar12 + iVar8);
                if ((param_5 == 0) ||
                   ((uVar11 != 0x80008000 && (bVar22 = uVar3 != uVar11, uVar3 = uVar11, bVar22)))) {
                  iVar17 = (int)*psVar7;
                  iVar2 = *(int *)(param_1 + 0x8c44);
                  if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
                    iVar2 = *(int *)(param_1 + 0x8c4c);
                  }
                  uVar9 = (undefined2)iVar2;
                  iVar17 = (int)psVar7[1];
                  iVar2 = *(int *)(param_1 + 0x8c48);
                  goto LAB_003a529e;
                }
              }
              else {
                uVar13 = (uint)*(short *)(iVar12 + iVar8);
                uVar4 = *puVar19;
                if (((int)uVar4 <= (int)uVar13) && (uVar4 = *puVar21, (int)uVar13 <= (int)*puVar21))
                {
                  uVar4 = uVar13;
                }
                iVar5 = (int)psVar7[1];
                iVar20 = *piVar14;
                if ((iVar20 <= iVar5) && (iVar20 = *piVar15, iVar5 <= *piVar15)) {
                  iVar20 = iVar5;
                }
                uVar3 = uVar4 & 0xffff | iVar20 << 0x10;
                if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar3 != uVar11)))) {
                  *param_2 = uVar3;
                  return;
                }
              }
            }
            else {
              uVar4 = (uint)-*(short *)(iVar12 + iVar8);
              iVar20 = (int)-psVar7[1];
              uVar13 = CONCAT22(-psVar7[1],-*(short *)(iVar12 + iVar8));
              if ((int)param_6 < 1) {
                if (param_5 == 0) {
LAB_003a557e:
                  uVar16 = *(uint *)(param_1 + 0x8c44);
                  if (((int)*(uint *)(param_1 + 0x8c44) <= (int)uVar4) &&
                     (uVar16 = uVar4, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar4)) {
                    uVar16 = *(uint *)(param_1 + 0x8c4c);
                  }
                  *(short *)param_2 = (short)uVar16;
                  iVar17 = *(int *)(param_1 + 0x8c50);
                  iVar2 = *(int *)(param_1 + 0x8c48);
                  if (*(int *)(param_1 + 0x8c48) <= iVar20) goto LAB_003a55ae;
                  goto LAB_003a52b4;
                }
                if (uVar11 == 0x80008000) {
                  uVar3 = uVar13;
                }
                else if (uVar13 != uVar11) goto LAB_003a557e;
              }
              else {
                local_50 = *puVar19;
                if (((int)local_50 <= (int)uVar4) &&
                   (local_50 = *puVar21, (int)uVar4 <= (int)*puVar21)) {
                  local_50 = uVar4;
                }
                local_4c = *piVar14;
                if ((local_4c <= iVar20) && (local_4c = *piVar15, iVar20 <= *piVar15)) {
                  local_4c = iVar20;
                }
                uVar3 = local_50 & 0xffff | local_4c << 0x10;
                if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar3 != uVar11)))) {
                  *param_2 = uVar3;
                  return;
                }
              }
            }
          }
          uVar13 = (uint)*(char *)((int)psVar7 + 9);
          uVar4 = ~uVar13 >> 0x1f;
          if (uVar13 == param_3) {
            uVar4 = 0;
          }
          uVar11 = uVar3;
          if ((uVar4 != 0) && (uVar4 = *(uint *)(psVar7 + 2), *(uint *)(iVar12 + iVar8) != uVar4)) {
            if (*(char *)(uVar13 + param_1 + 0x488) == *(char *)(param_1 + param_3 + 0x488)) {
              if ((int)param_6 < 1) {
                if (param_5 == 0) {
LAB_003a5a3a:
                  iVar17 = (int)psVar7[2];
                  iVar2 = *(int *)(param_1 + 0x8c44);
                  if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
                    iVar2 = *(int *)(param_1 + 0x8c4c);
                  }
                  uVar9 = (undefined2)iVar2;
                  iVar17 = (int)psVar7[3];
                  iVar2 = *(int *)(param_1 + 0x8c48);
                  goto LAB_003a529e;
                }
                if (uVar3 == 0x80008000) {
                  uVar11 = uVar4;
                }
                else if (uVar4 != uVar3) goto LAB_003a5a3a;
              }
              else {
                uVar13 = (uint)psVar7[2];
                uVar4 = *puVar19;
                if (((int)*puVar19 <= (int)uVar13) && (uVar4 = uVar13, (int)*puVar21 <= (int)uVar13)
                   ) {
                  uVar4 = *puVar21;
                }
                iVar12 = (int)psVar7[3];
                iVar20 = *piVar14;
                if ((*piVar14 <= iVar12) && (iVar20 = iVar12, *piVar15 <= iVar12)) {
                  iVar20 = *piVar15;
                }
                uVar11 = uVar4 & 0xffff | iVar20 << 0x10;
                if ((param_5 == 0) || ((uVar3 != 0x80008000 && (uVar3 != uVar11)))) {
                  *param_2 = uVar11;
                  return;
                }
              }
            }
            else {
              uVar13 = (uint)-psVar7[2];
              iVar20 = (int)-psVar7[3];
              uVar4 = CONCAT22(-psVar7[3],-psVar7[2]);
              if ((int)param_6 < 1) {
                if (param_5 == 0) {
LAB_003a56e6:
                  uVar16 = *(uint *)(param_1 + 0x8c44);
                  if (((int)uVar16 <= (int)uVar13) &&
                     (uVar16 = uVar13, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar13)) {
                    uVar16 = *(uint *)(param_1 + 0x8c4c);
                  }
                  iVar2 = *(int *)(param_1 + 0x8c48);
                  *(short *)param_2 = (short)uVar16;
                  if ((iVar2 <= iVar20) && (iVar2 = iVar20, *(int *)(param_1 + 0x8c50) <= iVar20)) {
                    iVar2 = *(int *)(param_1 + 0x8c50);
                  }
                  goto LAB_003a52b4;
                }
                if (uVar3 == 0x80008000) {
                  uVar11 = uVar4;
                }
                else if (uVar3 != uVar4) goto LAB_003a56e6;
              }
              else {
                uVar4 = *puVar19;
                if (((int)uVar4 <= (int)uVar13) && (uVar4 = uVar13, (int)*puVar21 <= (int)uVar13)) {
                  uVar4 = *puVar21;
                }
                iVar12 = *piVar14;
                if ((*piVar14 <= iVar20) && (iVar12 = iVar20, *piVar15 <= iVar20)) {
                  iVar12 = *piVar15;
                }
                uVar11 = uVar4 & 0xffff | iVar12 << 0x10;
                if ((param_5 == 0) || ((uVar3 != 0x80008000 && (uVar3 != uVar11)))) {
                  *param_2 = uVar11;
                  return;
                }
              }
            }
          }
        }
      }
      pcVar10 = pcVar10 + 2;
    } while (&UNK_005831f9 + iVar2 != pcVar10);
    if (*(char *)(param_1 + 0x474) == '\0') goto LAB_003a506e;
    iVar2 = *(int *)(param_1 + 0x57c);
    iVar20 = (uVar16 + *(int *)(param_1 + 0x704) * iVar17 * 8) * 0xc;
    iVar12 = iVar2 + iVar20;
    uVar18 = (uint)*(char *)(iVar12 + 8);
    uVar16 = ~uVar18 >> 0x1f;
    if (uVar18 == param_3) {
      uVar16 = 0;
    }
    if (uVar16 == 0) goto LAB_003a5056;
    if (*(char *)(uVar18 + param_1 + 0x488) == *(char *)(param_1 + param_3 + 0x488)) {
      if (0 < (int)param_6) {
        uVar18 = (uint)*(short *)(iVar2 + iVar20);
        uVar16 = *(uint *)(param_1 + 0x8c44);
        if (((int)uVar16 <= (int)uVar18) &&
           (uVar16 = uVar18, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar18)) {
          uVar16 = *(uint *)(param_1 + 0x8c4c);
        }
        iVar8 = (int)*(short *)(iVar12 + 2);
        iVar17 = *(int *)(param_1 + 0x8c48);
        if ((*(int *)(param_1 + 0x8c48) <= iVar8) &&
           (iVar17 = iVar8, *(int *)(param_1 + 0x8c50) <= iVar8)) {
          iVar17 = *(int *)(param_1 + 0x8c50);
        }
        uVar16 = uVar16 & 0xffff | iVar17 << 0x10;
        if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar11 != uVar16)))) {
          *param_2 = uVar16;
          return;
        }
LAB_003a5a24:
        uVar11 = uVar16;
        goto LAB_003a5056;
      }
      if (param_5 != 0) {
        uVar16 = *(uint *)(iVar2 + iVar20);
        if (uVar11 == 0x80008000) goto LAB_003a5a24;
        if (uVar11 == uVar16) goto LAB_003a5056;
      }
      iVar17 = (int)*(short *)(iVar2 + iVar20);
      iVar2 = *(int *)(param_1 + 0x8c44);
      if ((*(int *)(param_1 + 0x8c44) <= iVar17) &&
         (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
        iVar2 = *(int *)(param_1 + 0x8c4c);
      }
      uVar9 = (undefined2)iVar2;
      sVar1 = *(short *)(iVar12 + 2);
      goto LAB_003a4d06;
    }
    uVar16 = (uint)-*(short *)(iVar2 + iVar20);
    iVar17 = (int)-*(short *)(iVar12 + 2);
    uVar18 = CONCAT22(-*(short *)(iVar12 + 2),-*(short *)(iVar2 + iVar20));
    if (0 < (int)param_6) {
      uVar18 = *(uint *)(param_1 + 0x8c44);
      if (((int)uVar18 <= (int)uVar16) &&
         (uVar18 = uVar16, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar16)) {
        uVar18 = *(uint *)(param_1 + 0x8c4c);
      }
      iVar8 = *(int *)(param_1 + 0x8c48);
      if ((iVar8 <= iVar17) && (iVar8 = iVar17, *(int *)(param_1 + 0x8c50) <= iVar17)) {
        iVar8 = *(int *)(param_1 + 0x8c50);
      }
      uVar16 = uVar18 & 0xffff | iVar8 << 0x10;
      if ((param_5 == 0) || ((uVar11 != 0x80008000 && (uVar11 != uVar16)))) {
        *param_2 = uVar16;
        return;
      }
      uVar11 = uVar16;
LAB_003a5056:
      uVar18 = (uint)*(char *)(iVar12 + 9);
      uVar16 = ~uVar18 >> 0x1f;
      if (uVar18 == param_3) {
        uVar16 = 0;
      }
      if ((uVar16 != 0) && (*(uint *)(iVar2 + iVar20) != *(uint *)(iVar12 + 4))) {
        if (*(char *)(uVar18 + param_1 + 0x488) == *(char *)(param_1 + param_3 + 0x488)) {
          if (0 < (int)param_6) {
            uVar18 = (uint)*(short *)(iVar12 + 4);
            uVar16 = *(uint *)(param_1 + 0x8c44);
            if (((int)uVar16 <= (int)uVar18) &&
               (uVar16 = uVar18, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar18)) {
              uVar16 = *(uint *)(param_1 + 0x8c4c);
            }
            iVar17 = (int)*(short *)(iVar12 + 6);
            iVar2 = *(int *)(param_1 + 0x8c48);
            if ((*(int *)(param_1 + 0x8c48) <= iVar17) &&
               (iVar2 = iVar17, *(int *)(param_1 + 0x8c50) <= iVar17)) {
              iVar2 = *(int *)(param_1 + 0x8c50);
            }
            uVar4 = uVar16 & 0xffff | iVar2 << 0x10;
            goto joined_r0x003a576c;
          }
          if ((param_5 == 0) || (uVar11 != 0x80008000 && *(uint *)(iVar12 + 4) != uVar11))
          goto LAB_003a4ce2;
        }
        else {
          uVar16 = (uint)-*(short *)(iVar12 + 4);
          iVar20 = (int)-*(short *)(iVar12 + 6);
          if ((int)param_6 < 1) {
            if ((param_5 == 0) ||
               (CONCAT22(-*(short *)(iVar12 + 6),-*(short *)(iVar12 + 4)) != uVar11 &&
                uVar11 != 0x80008000)) {
              uVar18 = *(uint *)(param_1 + 0x8c44);
              if (((int)uVar18 <= (int)uVar16) &&
                 (uVar18 = uVar16, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar16)) {
                uVar18 = *(uint *)(param_1 + 0x8c4c);
              }
              iVar2 = *(int *)(param_1 + 0x8c48);
              *(short *)param_2 = (short)uVar18;
              iVar17 = *(int *)(param_1 + 0x8c50);
              if (iVar20 < iVar2) goto LAB_003a52b4;
              goto LAB_003a55ae;
            }
          }
          else {
            uVar18 = *(uint *)(param_1 + 0x8c44);
            if (((int)uVar18 <= (int)uVar16) &&
               (uVar18 = uVar16, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar16)) {
              uVar18 = *(uint *)(param_1 + 0x8c4c);
            }
            iVar2 = *(int *)(param_1 + 0x8c48);
            if ((iVar2 <= iVar20) && (iVar2 = iVar20, *(int *)(param_1 + 0x8c50) <= iVar20)) {
              iVar2 = *(int *)(param_1 + 0x8c50);
            }
            uVar4 = uVar18 & 0xffff | iVar2 << 0x10;
joined_r0x003a576c:
            if ((param_5 == 0) || (uVar11 != uVar4 && uVar11 != 0x80008000)) goto LAB_003a5070;
          }
        }
      }
LAB_003a506e:
      uVar4 = 0;
LAB_003a5070:
      *param_2 = uVar4;
      return;
    }
    if (param_5 != 0) {
      if (uVar11 == 0x80008000) {
        uVar11 = uVar18;
      }
      else if (uVar11 != uVar18) goto LAB_003a55ca;
      goto LAB_003a5056;
    }
LAB_003a55ca:
    uVar18 = *(uint *)(param_1 + 0x8c44);
    if (((int)*(uint *)(param_1 + 0x8c44) <= (int)uVar16) &&
       (uVar18 = uVar16, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar16)) {
      uVar18 = *(uint *)(param_1 + 0x8c4c);
    }
    *(short *)param_2 = (short)uVar18;
    iVar2 = *(int *)(param_1 + 0x8c48);
    iVar20 = *(int *)(param_1 + 0x8c50);
    if (iVar17 < iVar2) goto LAB_003a52b4;
  }
  else {
    if (param_6 - 1 < 2) {
      uVar18 = *(uint *)(iVar2 + (param_4 + 4) * 4);
      if (param_5 == 0) {
        *param_2 = uVar18;
        return;
      }
    }
    else if (param_6 == 3) {
      uVar4 = *(uint *)(iVar2 + (param_4 + 8) * 4);
      if (param_5 == 0) goto LAB_003a5070;
      iVar20 = iVar2 + (param_4 + 8) * 4;
      uVar13 = *(uint *)(iVar20 + -8);
      if (uVar4 == 0x80008000) {
        uVar18 = *(uint *)(iVar20 + -0x10);
        if (uVar13 == 0x80008000) goto LAB_003a4c86;
      }
      else {
        if (uVar4 != uVar13) {
          *param_2 = uVar13;
          return;
        }
        uVar18 = *(uint *)(iVar20 + -0x10);
        uVar13 = uVar4;
      }
      if (uVar13 != uVar18) {
        *param_2 = uVar18;
        return;
      }
    }
    else {
      uVar18 = 0x80008000;
    }
LAB_003a4c86:
    iVar20 = *(int *)(param_1 + 0x450);
    uVar13 = uVar18;
    if (iVar17 < 1) goto LAB_003a507c;
    iVar12 = (uVar16 + *(int *)(param_1 + 0x704) * (iVar17 + -1) * 8) * 0xc +
             *(int *)(param_1 + 0x564);
    if ((int)*(char *)(iVar12 + 8) == param_3) {
      if (param_6 == 0) {
        iVar8 = uVar16 * 0x10;
        iVar12 = *(int *)(param_1 + 0x75c0);
        if ((param_5 != 0) &&
           ((uVar13 = *(uint *)(iVar12 + iVar8), uVar18 == 0x80008000 ||
            (bVar22 = uVar18 == uVar13, uVar13 = uVar18, bVar22)))) goto LAB_003a507c;
        iVar17 = (int)*(short *)(iVar12 + iVar8);
        iVar2 = *(int *)(param_1 + 0x8c44);
        if ((iVar2 <= iVar17) && (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
          iVar2 = *(int *)(param_1 + 0x8c4c);
        }
        uVar9 = (undefined2)iVar2;
        iVar17 = (int)*(short *)(iVar12 + iVar8 + 2);
        iVar2 = *(int *)(param_1 + 0x8c48);
        goto LAB_003a529e;
      }
      iVar12 = (param_6 & 1) + uVar16 * 2;
      uVar4 = *(uint *)(param_1 + 0x8c44);
      uVar13 = (uint)*(short *)(*(int *)(param_1 + 0x75c0) + iVar12 * 8);
      if (((int)uVar4 <= (int)uVar13) &&
         (uVar4 = uVar13, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar13)) {
        uVar4 = *(uint *)(param_1 + 0x8c4c);
      }
      sVar1 = *(short *)(*(int *)(param_1 + 0x75c0) + iVar12 * 8 + 2);
      iVar12 = *(int *)(param_1 + 0x8c48);
LAB_003a54be:
      iVar8 = (int)sVar1;
      if ((iVar12 <= iVar8) && (iVar12 = iVar8, *(int *)(param_1 + 0x8c50) <= iVar8)) {
        iVar12 = *(int *)(param_1 + 0x8c50);
      }
      uVar4 = uVar4 & 0xffff | iVar12 << 0x10;
      if ((param_5 == 0) || ((uVar18 != 0x80008000 && (uVar18 != uVar4)))) goto LAB_003a5070;
      uVar13 = uVar4;
LAB_003a507c:
      uVar18 = *(uint *)(param_1 + 0x6fc);
      if (uVar16 <= uVar18) {
LAB_003a50b2:
        iVar20 = 2;
        uVar11 = uVar13;
        goto LAB_003a4d26;
      }
      iVar12 = *(int *)(param_1 + 0x564) +
               (uVar16 + *(int *)(param_1 + 0x704) * iVar17 * 8) * 0xc + -0xc;
      if ((int)*(char *)(iVar12 + 8) == param_3) {
        if (param_6 != 0) {
          uVar4 = *(uint *)(param_1 + 0x8c44);
          iVar20 = param_1 + (((int)param_6 >> 1) + iVar20 * 2) * 8;
          uVar11 = (uint)*(short *)(iVar20 + 0x74c0);
          if (((int)uVar4 <= (int)uVar11) &&
             (uVar4 = uVar11, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar11)) {
            uVar4 = *(uint *)(param_1 + 0x8c4c);
          }
          iVar12 = (int)*(short *)(iVar20 + 0x74c2);
          iVar20 = *(int *)(param_1 + 0x8c48);
          if ((*(int *)(param_1 + 0x8c48) <= iVar12) &&
             (iVar20 = iVar12, *(int *)(param_1 + 0x8c50) <= iVar12)) {
            iVar20 = *(int *)(param_1 + 0x8c50);
          }
          uVar4 = uVar4 & 0xffff | iVar20 << 0x10;
joined_r0x003a5552:
          if ((param_5 == 0) || ((uVar13 != 0x80008000 && (uVar13 != uVar4)))) goto LAB_003a5070;
LAB_003a5562:
          iVar20 = 2;
          uVar11 = uVar4;
          goto LAB_003a4d26;
        }
        if (param_5 != 0) {
          uVar4 = *(uint *)(param_1 + (iVar20 * 2 + 0xe98) * 8);
          if (uVar13 == 0x80008000) goto LAB_003a5562;
          if (uVar13 == uVar4) goto LAB_003a50b2;
        }
        iVar20 = param_1 + iVar20 * 0x10;
        iVar17 = (int)*(short *)(iVar20 + 0x74c0);
        iVar2 = *(int *)(param_1 + 0x8c44);
        if ((*(int *)(param_1 + 0x8c44) <= iVar17) &&
           (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
          iVar2 = *(int *)(param_1 + 0x8c4c);
        }
        *(short *)param_2 = (short)iVar2;
        iVar20 = (int)*(short *)(iVar20 + 0x74c2);
        iVar17 = *(int *)(param_1 + 0x8c50);
        iVar2 = *(int *)(param_1 + 0x8c48);
        if (iVar20 < *(int *)(param_1 + 0x8c48)) goto LAB_003a52b4;
      }
      else {
        if ((int)*(char *)(iVar12 + 9) != param_3) goto LAB_003a50b2;
        if (param_6 != 0) {
          iVar20 = (((int)param_6 >> 1) + iVar20 * 2) * 8;
          uVar11 = (uint)*(short *)(param_1 + iVar20 + 0x74c4);
          uVar4 = *(uint *)(param_1 + 0x8c44);
          if (((int)*(uint *)(param_1 + 0x8c44) <= (int)uVar11) &&
             (uVar4 = uVar11, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar11)) {
            uVar4 = *(uint *)(param_1 + 0x8c4c);
          }
          iVar12 = (int)*(short *)(iVar20 + param_1 + 0x74c6);
          iVar20 = *(int *)(param_1 + 0x8c48);
          if ((*(int *)(param_1 + 0x8c48) <= iVar12) &&
             (iVar20 = iVar12, *(int *)(param_1 + 0x8c50) <= iVar12)) {
            iVar20 = *(int *)(param_1 + 0x8c50);
          }
          uVar4 = uVar4 & 0xffff | iVar20 << 0x10;
          goto joined_r0x003a5552;
        }
        if (param_5 == 0) {
          iVar12 = (int)*(short *)(param_1 + iVar20 * 0x10 + 0x74c4);
          iVar2 = *(int *)(param_1 + 0x8c44);
          iVar17 = *(int *)(param_1 + 0x8c4c);
          if (iVar2 <= iVar12) {
LAB_003a5940:
            iVar2 = iVar12;
            if (iVar17 <= iVar12) {
              iVar2 = iVar17;
            }
          }
        }
        else {
          iVar12 = param_1 + iVar20 * 0x10;
          uVar11 = *(uint *)(iVar12 + 0x74c4);
          if (uVar13 == 0x80008000) {
            iVar20 = 2;
            goto LAB_003a4d26;
          }
          if (uVar13 == uVar11) goto LAB_003a50b2;
          iVar12 = (int)*(short *)(iVar12 + 0x74c4);
          iVar17 = *(int *)(param_1 + 0x8c4c);
          iVar2 = *(int *)(param_1 + 0x8c44);
          if (*(int *)(param_1 + 0x8c44) <= iVar12) goto LAB_003a5940;
        }
        *(short *)param_2 = (short)iVar2;
        iVar20 = (int)*(short *)(param_1 + iVar20 * 0x10 + 0x74c6);
        iVar17 = *(int *)(param_1 + 0x8c50);
        iVar2 = *(int *)(param_1 + 0x8c48);
        if (iVar20 < *(int *)(param_1 + 0x8c48)) goto LAB_003a52b4;
      }
LAB_003a55ae:
      iVar2 = iVar20;
      if (iVar17 <= iVar20) {
        iVar2 = iVar17;
      }
      goto LAB_003a52b4;
    }
    if ((int)*(char *)(iVar12 + 9) != param_3) goto LAB_003a507c;
    if (param_6 != 0) {
      iVar12 = *(int *)(param_1 + 0x75c0) + ((param_6 & 1) + uVar16 * 2) * 8;
      uVar4 = *(uint *)(param_1 + 0x8c44);
      uVar13 = (uint)*(short *)(iVar12 + 4);
      if (((int)uVar4 <= (int)uVar13) &&
         (uVar4 = uVar13, (int)*(uint *)(param_1 + 0x8c4c) <= (int)uVar13)) {
        uVar4 = *(uint *)(param_1 + 0x8c4c);
      }
      sVar1 = *(short *)(iVar12 + 6);
      iVar12 = *(int *)(param_1 + 0x8c48);
      goto LAB_003a54be;
    }
    iVar12 = *(int *)(param_1 + 0x75c0) + uVar16 * 0x10;
    if (param_5 != 0) {
      if (uVar18 == 0x80008000) {
        uVar13 = *(uint *)(iVar12 + 4);
      }
      else if (uVar18 != *(uint *)(iVar12 + 4)) goto LAB_003a4ce2;
      goto LAB_003a507c;
    }
LAB_003a4ce2:
    iVar17 = (int)*(short *)(iVar12 + 4);
    iVar2 = *(int *)(param_1 + 0x8c44);
    if ((*(int *)(param_1 + 0x8c44) <= iVar17) &&
       (iVar2 = iVar17, *(int *)(param_1 + 0x8c4c) <= iVar17)) {
      iVar2 = *(int *)(param_1 + 0x8c4c);
    }
    uVar9 = (undefined2)iVar2;
    sVar1 = *(short *)(iVar12 + 6);
LAB_003a4d06:
    iVar17 = (int)sVar1;
    iVar2 = *(int *)(param_1 + 0x8c48);
LAB_003a529e:
    *(undefined2 *)param_2 = uVar9;
    iVar20 = *(int *)(param_1 + 0x8c50);
    if (iVar17 < iVar2) goto LAB_003a52b4;
  }
  iVar2 = iVar17;
  if (iVar20 <= iVar17) {
    iVar2 = iVar20;
  }
LAB_003a52b4:
  *(short *)((int)param_2 + 2) = (short)iVar2;
  return;
}
