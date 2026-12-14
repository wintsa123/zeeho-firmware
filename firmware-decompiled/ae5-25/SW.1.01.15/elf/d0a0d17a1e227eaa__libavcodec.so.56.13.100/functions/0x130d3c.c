// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_002c23b4，操作全局量 DAT_0002afc4、DAT_00030cf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00130d3c
// 地址：0x130d3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00130d3c(int param_1)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  ushort *puVar21;
  int iVar22;
  bool bVar23;
  ushort *local_11c;
  undefined1 **local_110;
  int local_10c;
  int local_104;
  int local_100;
  undefined1 *local_f4;
  undefined8 local_f0;
  ushort auStack_e8 [48];
  short asStack_88 [50];

  uVar11 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
  local_f0 = 0;
  memset(auStack_e8,-1,0xc0);
  if ((uVar11 & 8) == 0) {
    if ((uVar11 & 0x10) != 0) {
      iVar12 = (*(int *)(param_1 + 0x66c74) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 0x10;
      if ((int)(uVar11 << 0x13) < 0) {
        iVar10 = *(char *)(param_1 + 0x120c) * 0x878 + param_1;
        if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar10) + 4) ==
             *(int *)(*(int *)(param_1 + 0xbf8) + 4)) &&
           ((*(uint *)(&DAT_00030f6c + iVar10) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
        goto LAB_001319e2;
        local_f0 = CONCAT44(local_f0._4_4_,1);
        uVar8 = 2;
        if (((int)*(short *)(param_1 + 0x10f2) & 3U) == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 3;
        }
        iVar10 = iVar12 + ((int)*(short *)(param_1 + 0x10f2) >> 2) + iVar10 + 8;
        auStack_e8[*(char *)(param_1 + 0x120c)] = (ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f);
      }
      else {
LAB_001319e2:
        uVar8 = 1;
      }
      if ((uVar11 & 0x4000) != 0) {
        iVar4 = (int)*(char *)(param_1 + 0x1234);
        iVar10 = iVar4 * 0x878 + param_1;
        if ((*(int *)(*(int *)(&DAT_0004a378 + iVar10) + 4) !=
             *(int *)(*(int *)(param_1 + 0xbf8) + 4)) ||
           ((*(uint *)(iVar10 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
          uVar9 = (uint)asStack_88[iVar4];
          if (((int)*(short *)(param_1 + 0x1192) & 3U) == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = 3;
          }
          uVar14 = iVar12 + ((int)*(short *)(param_1 + 0x1192) >> 2) + iVar10 + 8;
          uVar16 = uVar9 & ~((int)uVar9 >> 0x1f);
          if ((int)uVar9 < 0) {
            local_f0 = CONCAT44(1,(undefined4)local_f0);
          }
          if ((int)uVar14 < (int)uVar16) {
            uVar14 = uVar16;
          }
          asStack_88[iVar4] = (short)uVar14;
        }
      }
      if ((int)(uVar11 << 0x12) < 0) {
        iVar4 = (int)*(char *)(param_1 + 0x121c);
        iVar10 = iVar4 * 0x878 + param_1;
        if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar10) + 4) !=
             *(int *)(*(int *)(param_1 + 0xbf8) + 4)) ||
           ((*(uint *)(&DAT_00030f6c + iVar10) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
          uVar9 = (uint)(short)auStack_e8[iVar4];
          if (((int)*(short *)(param_1 + 0x1132) & 3U) == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = 3;
          }
          uVar14 = iVar12 + 8 + ((int)*(short *)(param_1 + 0x1132) >> 2) + iVar10 + 8;
          uVar16 = uVar9 & ~((int)uVar9 >> 0x1f);
          if ((int)uVar9 < 0) {
            local_f0 = CONCAT44(local_f0._4_4_,uVar8);
          }
          if ((int)uVar14 < (int)uVar16) {
            uVar14 = uVar16;
          }
          auStack_e8[iVar4] = (ushort)uVar14;
        }
      }
      if ((uVar11 & 0x8000) != 0) {
        iVar4 = (int)*(char *)(param_1 + 0x1244);
        iVar10 = iVar4 * 0x878 + param_1;
        if ((*(int *)(*(int *)(&DAT_0004a378 + iVar10) + 4) !=
             *(int *)(*(int *)(param_1 + 0xbf8) + 4)) ||
           ((*(uint *)(iVar10 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
          uVar11 = (uint)asStack_88[iVar4];
          iVar10 = 0;
          if (((int)*(short *)(param_1 + 0x11d2) & 3U) != 0) {
            iVar10 = 3;
          }
          uVar9 = iVar12 + 8 + ((int)*(short *)(param_1 + 0x11d2) >> 2) + iVar10 + 8;
          uVar14 = uVar11 & ~((int)uVar11 >> 0x1f);
          if ((int)uVar11 < 0) {
            local_f0 = CONCAT44(local_f0._4_4_ + 1,(undefined4)local_f0);
          }
          if ((int)uVar9 < (int)uVar14) {
            uVar9 = uVar14;
          }
          asStack_88[iVar4] = (short)uVar9;
        }
      }
      goto LAB_00130f16;
    }
    if ((uVar11 & 0x20) == 0) {
      iVar4 = (*(int *)(param_1 + 0x66c74) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 0x10;
      pbVar20 = &DAT_00444e50;
      local_f4 = &DAT_00444e50;
      iVar12 = 0;
      iVar10 = 0;
      uVar11 = 0;
      bVar23 = false;
      bVar3 = false;
      local_11c = (ushort *)(&DAT_0002afd8 + param_1);
      do {
        uVar1 = *local_11c;
        uVar14 = (uint)uVar1;
        uVar9 = uVar11 & 8;
        if ((int)(uVar14 << 0x1c) < 0) {
          if ((int)(uVar14 << 0x13) < 0) {
            iVar5 = (int)*(char *)(param_1 + (uint)*pbVar20 + 0x1200);
            iVar7 = iVar5 * 0x878 + param_1;
            if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar7) + 4) !=
                 *(int *)(*(int *)(param_1 + 0xbf8) + 4)) ||
               ((*(uint *)(&DAT_00030f6c + iVar7) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
              uVar14 = (uint)*(short *)(param_1 + (uint)*pbVar20 * 4 + 0x10c2);
              uVar16 = (uint)(short)auStack_e8[iVar5];
              if ((uVar14 & 3) == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = 3;
              }
              uVar18 = uVar16 & ~((int)uVar16 >> 0x1f);
              uVar14 = uVar9 + iVar4 + ((int)uVar14 >> 2) + iVar7 + 8;
              if ((int)uVar16 < 0) {
                bVar23 = true;
                iVar10 = iVar10 + 1;
              }
              if ((int)uVar18 < (int)uVar14) {
                uVar18 = uVar14;
              }
              auStack_e8[iVar5] = (ushort)uVar18;
            }
          }
          if ((uVar1 & 0x4000) != 0) {
            iVar7 = (int)*(char *)(param_1 + (uint)*pbVar20 + 0x1228);
            iVar5 = iVar7 * 0x878 + param_1;
            if ((*(int *)(*(int *)(&DAT_0004a378 + iVar5) + 4) !=
                 *(int *)(*(int *)(param_1 + 0xbf8) + 4)) ||
               ((*(uint *)(iVar5 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
              uVar16 = (uint)*(short *)(param_1 + (uint)*pbVar20 * 4 + 0x1162);
              uVar14 = (uint)asStack_88[iVar7];
              if ((uVar16 & 3) == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = 3;
              }
              uVar9 = uVar9 + iVar4 + ((int)uVar16 >> 2) + iVar5 + 8;
              uVar16 = uVar14 & ~((int)uVar14 >> 0x1f);
              if ((int)uVar14 < 0) {
                bVar3 = true;
                iVar12 = iVar12 + 1;
              }
              if ((int)uVar9 < (int)uVar16) {
                uVar9 = uVar16;
              }
              asStack_88[iVar7] = (short)uVar9;
            }
          }
        }
        else {
          if ((int)(uVar14 << 0x1b) < 0) {
            if ((uVar1 & 0x1000) == 0) {
              if ((uVar1 & 0x4000) == 0) goto LAB_00130ef4;
              uVar14 = (uint)*pbVar20;
              iVar5 = *(int *)(*(int *)(param_1 + 0xbf8) + 4);
              local_100 = param_1 + uVar14;
LAB_001318be:
              iVar7 = (int)*(char *)(local_100 + 0x1228);
              iVar15 = iVar7 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_0004a378 + iVar15) + 4) != iVar5) ||
                 ((*(uint *)(iVar15 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar14 = (uint)*(short *)(param_1 + uVar14 * 4 + 0x1162);
                uVar16 = (uint)asStack_88[iVar7];
                if ((uVar14 & 3) == 0) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = 3;
                }
                uVar18 = uVar16 & ~((int)uVar16 >> 0x1f);
                if ((int)uVar16 < 0) {
                  bVar3 = true;
                  iVar12 = iVar12 + 1;
                }
                uVar14 = uVar9 + iVar4 + ((int)uVar14 >> 2) + iVar15 + 4;
                if ((int)uVar18 < (int)uVar14) {
                  uVar18 = uVar14;
                }
                asStack_88[iVar7] = (short)uVar18;
              }
              local_10c = uVar9 + 4 + iVar4;
              if ((uVar1 & 0x1000) != 0) goto LAB_00131454;
              uVar9 = (uint)pbVar20[2];
              iVar7 = param_1 + uVar9;
            }
            else {
              uVar14 = (uint)*pbVar20;
              local_100 = param_1 + uVar14;
              iVar5 = *(int *)(*(int *)(param_1 + 0xbf8) + 4);
              iVar7 = (int)*(char *)(local_100 + 0x1200);
              iVar15 = iVar7 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar15) + 4) != iVar5) ||
                 ((*(uint *)(&DAT_00030f6c + iVar15) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar18 = (uint)*(short *)(param_1 + uVar14 * 4 + 0x10c2);
                uVar16 = (uint)(short)auStack_e8[iVar7];
                if ((uVar18 & 3) == 0) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = 3;
                }
                uVar6 = uVar16 & ~((int)uVar16 >> 0x1f);
                if ((int)uVar16 < 0) {
                  bVar23 = true;
                  iVar10 = iVar10 + 1;
                }
                uVar16 = uVar9 + iVar4 + ((int)uVar18 >> 2) + iVar15 + 4;
                if ((int)uVar6 < (int)uVar16) {
                  uVar6 = uVar16;
                }
                auStack_e8[iVar7] = (ushort)uVar6;
              }
              if ((uVar1 & 0x4000) != 0) goto LAB_001318be;
              local_10c = uVar9 + 4 + iVar4;
LAB_00131454:
              uVar9 = (uint)(byte)(&DAT_00444e52)[uVar11];
              iVar7 = param_1 + uVar9;
              iVar15 = (int)*(char *)(iVar7 + 0x1200);
              iVar22 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar22) + 4) != iVar5) ||
                 ((*(uint *)(&DAT_00030f6c + iVar22) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar16 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x10c2);
                uVar14 = (uint)(short)auStack_e8[iVar15];
                if ((uVar16 & 3) == 0) {
                  iVar22 = 0;
                }
                else {
                  iVar22 = 3;
                }
                uVar18 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < 0) {
                  bVar23 = true;
                  iVar10 = iVar10 + 1;
                }
                uVar14 = local_10c + ((int)uVar16 >> 2) + iVar22 + 4;
                if ((int)uVar18 < (int)uVar14) {
                  uVar18 = uVar14;
                }
                auStack_e8[iVar15] = (ushort)uVar18;
              }
              if ((uVar1 & 0x4000) == 0) goto LAB_00130ef4;
            }
            iVar7 = (int)*(char *)(iVar7 + 0x1228);
            iVar15 = iVar7 * 0x878 + param_1;
            if ((*(int *)(*(int *)(&DAT_0004a378 + iVar15) + 4) == iVar5) &&
               ((*(uint *)(iVar15 + 0x4a5ec) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
            goto LAB_00130ef4;
            uVar9 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x1162);
            sVar2 = asStack_88[iVar7];
            iVar5 = local_10c + ((int)uVar9 >> 2);
          }
          else {
            if ((int)(uVar14 << 0x1a) < 0) {
              iVar5 = uVar9 + iVar4;
              if ((uVar1 & 0x1000) == 0) {
                if ((uVar1 & 0x4000) == 0) goto LAB_00130ef4;
                uVar9 = (uint)*pbVar20;
                iVar22 = *(int *)(*(int *)(param_1 + 0xbf8) + 4);
                local_104 = param_1 + uVar9;
LAB_00130e10:
                iVar7 = (int)*(char *)(local_104 + 0x1228);
                iVar15 = iVar7 * 0x878 + param_1;
                if ((*(int *)(*(int *)(&DAT_0004a378 + iVar15) + 4) != iVar22) ||
                   ((*(uint *)(iVar15 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                  uVar9 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x1162);
                  uVar14 = (uint)asStack_88[iVar7];
                  if ((uVar9 & 3) == 0) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = 3;
                  }
                  uVar16 = uVar14 & ~((int)uVar14 >> 0x1f);
                  uVar9 = iVar5 + ((int)uVar9 >> 2) + iVar15 + 8;
                  if ((int)uVar14 < 0) {
                    bVar3 = true;
                    iVar12 = iVar12 + 1;
                  }
                  if ((int)uVar16 < (int)uVar9) {
                    uVar16 = uVar9;
                  }
                  asStack_88[iVar7] = (short)uVar16;
                }
                if ((uVar1 & 0x1000) != 0) goto LAB_00131826;
                uVar9 = (uint)pbVar20[1];
                local_10c = param_1 + uVar9;
              }
              else {
                uVar9 = (uint)*pbVar20;
                local_104 = param_1 + uVar9;
                iVar22 = *(int *)(*(int *)(param_1 + 0xbf8) + 4);
                iVar7 = (int)*(char *)(local_104 + 0x1200);
                iVar15 = iVar7 * 0x878 + param_1;
                if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar15) + 4) != iVar22) ||
                   ((*(uint *)(&DAT_00030f6c + iVar15) & 3) != *(uint *)(&DAT_0002afcc + param_1)))
                {
                  uVar16 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x10c2);
                  uVar14 = (uint)(short)auStack_e8[iVar7];
                  if ((uVar16 & 3) == 0) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = 3;
                  }
                  uVar18 = uVar14 & ~((int)uVar14 >> 0x1f);
                  uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar15 + 8;
                  if ((int)uVar14 < 0) {
                    bVar23 = true;
                    iVar10 = iVar10 + 1;
                  }
                  if ((int)uVar18 < (int)uVar16) {
                    uVar18 = uVar16;
                  }
                  auStack_e8[iVar7] = (ushort)uVar18;
                }
                if ((uVar1 & 0x4000) != 0) goto LAB_00130e10;
LAB_00131826:
                uVar9 = (uint)(byte)(&DAT_00444e51)[uVar11];
                local_10c = param_1 + uVar9;
                iVar7 = (int)*(char *)(local_10c + 0x1200);
                iVar15 = iVar7 * 0x878 + param_1;
                if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar15) + 4) != iVar22) ||
                   ((*(uint *)(&DAT_00030f6c + iVar15) & 3) != *(uint *)(&DAT_0002afcc + param_1)))
                {
                  uVar14 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x10c2);
                  uVar16 = (uint)(short)auStack_e8[iVar7];
                  if ((uVar14 & 3) == 0) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = 3;
                  }
                  uVar18 = uVar16 & ~((int)uVar16 >> 0x1f);
                  uVar14 = iVar5 + ((int)uVar14 >> 2) + iVar15 + 8;
                  if ((int)uVar16 < 0) {
                    bVar23 = true;
                    iVar10 = iVar10 + 1;
                  }
                  if ((int)uVar18 < (int)uVar14) {
                    uVar18 = uVar14;
                  }
                  auStack_e8[iVar7] = (ushort)uVar18;
                }
                if ((uVar1 & 0x4000) == 0) goto LAB_00130ef4;
              }
              iVar7 = (int)*(char *)(local_10c + 0x1228);
              iVar15 = iVar7 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_0004a378 + iVar15) + 4) != iVar22) ||
                 ((*(uint *)(iVar15 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar9 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x1162);
                uVar14 = (uint)asStack_88[iVar7];
                if ((uVar9 & 3) == 0) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = 3;
                }
                uVar9 = iVar5 + ((int)uVar9 >> 2) + iVar15 + 8;
                uVar16 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < 0) {
                  bVar3 = true;
                  iVar12 = iVar12 + 1;
                }
                if ((int)uVar9 < (int)uVar16) {
                  uVar9 = uVar16;
                }
                asStack_88[iVar7] = (short)uVar9;
              }
              goto LAB_00130ef4;
            }
            iVar5 = uVar9 + iVar4;
            if ((uVar1 & 0x1000) == 0) {
LAB_0013154a:
              if ((uVar1 & 0x4000) != 0) {
                iVar7 = *(int *)(param_1 + 0xbf8);
                goto LAB_00131556;
              }
              if ((uVar1 & 0x1000) != 0) {
                iVar7 = *(int *)(param_1 + 0xbf8);
                goto LAB_001315d2;
              }
LAB_00131ba4:
              iVar5 = uVar9 + 4 + iVar4;
              if ((uVar1 & 0x1000) == 0) goto LAB_00130ef4;
              iVar7 = *(int *)(param_1 + 0xbf8);
LAB_00131bb4:
              local_10c = *(int *)(iVar7 + 4);
              uVar9 = (uint)pbVar20[2];
              local_104 = param_1 + uVar9;
              iVar15 = (int)*(char *)(local_104 + 0x1200);
              iVar7 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar7) + 4) != local_10c) ||
                 ((*(uint *)(&DAT_00030f6c + iVar7) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar16 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x10c2);
                uVar14 = (uint)(short)auStack_e8[iVar15];
                if ((uVar16 & 3) == 0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = 3;
                }
                uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar7 + 4;
                if ((int)uVar14 < 0) {
                  iVar10 = iVar10 + 1;
                  bVar23 = true;
                }
                uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                auStack_e8[iVar15] = (ushort)uVar14;
              }
              if ((uVar1 & 0x4000) != 0) goto LAB_001316e4;
LAB_00131c34:
              uVar9 = (uint)(byte)(&UNK_00444e53)[uVar11];
              iVar7 = param_1 + uVar9;
              iVar15 = (int)*(char *)(iVar7 + 0x1200);
              iVar22 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar22) + 4) != local_10c) ||
                 ((*(uint *)(&DAT_00030f6c + iVar22) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar16 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x10c2);
                uVar14 = (uint)(short)auStack_e8[iVar15];
                if ((uVar16 & 3) == 0) {
                  iVar22 = 0;
                }
                else {
                  iVar22 = 3;
                }
                uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar22 + 4;
                if ((int)uVar14 < 0) {
                  iVar10 = iVar10 + 1;
                  bVar23 = true;
                }
                uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                auStack_e8[iVar15] = (ushort)uVar14;
              }
              if ((uVar1 & 0x4000) == 0) goto LAB_00130ef4;
            }
            else {
              iVar7 = *(int *)(param_1 + 0xbf8);
              iVar15 = (int)*(char *)(param_1 + (uint)*pbVar20 + 0x1200);
              iVar22 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar22) + 4) == *(int *)(iVar7 + 4)) &&
                 ((*(uint *)(&DAT_00030f6c + iVar22) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
              goto LAB_0013154a;
              uVar16 = (uint)*(short *)(param_1 + (uint)*pbVar20 * 4 + 0x10c2);
              uVar14 = (uint)(short)auStack_e8[iVar15];
              if ((uVar16 & 3) == 0) {
                iVar22 = 0;
              }
              else {
                iVar22 = 3;
              }
              uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar22 + 4;
              if ((int)uVar14 < 0) {
                iVar10 = iVar10 + 1;
                bVar23 = true;
              }
              uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
              if ((int)uVar14 < (int)uVar16) {
                uVar14 = uVar16;
              }
              auStack_e8[iVar15] = (ushort)uVar14;
              if ((uVar1 & 0x4000) == 0) goto LAB_001315d2;
LAB_00131556:
              iVar15 = (int)*(char *)(param_1 + (uint)*pbVar20 + 0x1228);
              iVar22 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_0004a378 + iVar22) + 4) != *(int *)(iVar7 + 4)) ||
                 ((*(uint *)(iVar22 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar16 = (uint)*(short *)(param_1 + (uint)*pbVar20 * 4 + 0x1162);
                uVar14 = (uint)asStack_88[iVar15];
                if ((uVar16 & 3) == 0) {
                  iVar22 = 0;
                }
                else {
                  iVar22 = 3;
                }
                uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar22 + 4;
                if ((int)uVar14 < 0) {
                  iVar12 = iVar12 + 1;
                  bVar3 = true;
                }
                uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                asStack_88[iVar15] = (short)uVar14;
              }
              if ((uVar1 & 0x1000) != 0) {
LAB_001315d2:
                iVar15 = (int)*(char *)(param_1 + (uint)pbVar20[1] + 0x1200);
                iVar22 = iVar15 * 0x878 + param_1;
                if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar22) + 4) != *(int *)(iVar7 + 4)) ||
                   ((*(uint *)(&DAT_00030f6c + iVar22) & 3) != *(uint *)(&DAT_0002afcc + param_1)))
                {
                  uVar16 = (uint)*(short *)(param_1 + (uint)pbVar20[1] * 4 + 0x10c2);
                  uVar14 = (uint)(short)auStack_e8[iVar15];
                  if ((uVar16 & 3) == 0) {
                    iVar22 = 0;
                  }
                  else {
                    iVar22 = 3;
                  }
                  uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar22 + 4;
                  if ((int)uVar14 < 0) {
                    iVar10 = iVar10 + 1;
                    bVar23 = true;
                  }
                  uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                  if ((int)uVar14 < (int)uVar16) {
                    uVar14 = uVar16;
                  }
                  auStack_e8[iVar15] = (ushort)uVar14;
                }
                if ((uVar1 & 0x4000) == 0) goto LAB_00131ba4;
              }
              iVar15 = (int)*(char *)(param_1 + (uint)pbVar20[1] + 0x1228);
              iVar22 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_0004a378 + iVar22) + 4) != *(int *)(iVar7 + 4)) ||
                 ((*(uint *)(iVar22 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar16 = (uint)*(short *)(param_1 + (uint)pbVar20[1] * 4 + 0x1162);
                uVar14 = (uint)asStack_88[iVar15];
                if ((uVar16 & 3) == 0) {
                  iVar22 = 0;
                }
                else {
                  iVar22 = 3;
                }
                uVar16 = iVar5 + ((int)uVar16 >> 2) + iVar22 + 4;
                if ((int)uVar14 < 0) {
                  iVar12 = iVar12 + 1;
                  bVar3 = true;
                }
                uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                asStack_88[iVar15] = (short)uVar14;
              }
              iVar5 = uVar9 + 4 + iVar4;
              if ((uVar1 & 0x1000) != 0) goto LAB_00131bb4;
              local_10c = *(int *)(iVar7 + 4);
              uVar9 = (uint)pbVar20[2];
              local_104 = param_1 + uVar9;
LAB_001316e4:
              iVar15 = (int)*(char *)(local_104 + 0x1228);
              iVar7 = iVar15 * 0x878 + param_1;
              if ((*(int *)(*(int *)(&DAT_0004a378 + iVar7) + 4) != local_10c) ||
                 ((*(uint *)(iVar7 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
                uVar14 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x1162);
                uVar9 = (uint)asStack_88[iVar15];
                if ((uVar14 & 3) == 0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = 3;
                }
                uVar14 = iVar5 + ((int)uVar14 >> 2) + iVar7 + 4;
                if ((int)uVar9 < 0) {
                  iVar12 = iVar12 + 1;
                  bVar3 = true;
                }
                uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
                if ((int)uVar9 < (int)uVar14) {
                  uVar9 = uVar14;
                }
                asStack_88[iVar15] = (short)uVar9;
              }
              if ((uVar1 & 0x1000) != 0) goto LAB_00131c34;
              uVar9 = (uint)pbVar20[3];
              iVar7 = param_1 + uVar9;
            }
            iVar7 = (int)*(char *)(iVar7 + 0x1228);
            iVar15 = iVar7 * 0x878 + param_1;
            if ((*(int *)(*(int *)(&DAT_0004a378 + iVar15) + 4) == local_10c) &&
               ((*(uint *)(iVar15 + 0x4a5ec) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
            goto LAB_00130ef4;
            uVar9 = (uint)*(short *)(param_1 + uVar9 * 4 + 0x1162);
            sVar2 = asStack_88[iVar7];
            iVar5 = iVar5 + ((int)uVar9 >> 2);
          }
          uVar14 = (uint)sVar2;
          if ((uVar9 & 3) == 0) {
            iVar15 = 0;
          }
          else {
            iVar15 = 3;
          }
          uVar9 = iVar5 + iVar15 + 4;
          if ((int)uVar14 < 0) {
            iVar12 = iVar12 + 1;
            bVar3 = true;
          }
          uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
          if ((int)uVar9 < (int)uVar14) {
            uVar9 = uVar14;
          }
          asStack_88[iVar7] = (short)uVar9;
        }
LAB_00130ef4:
        uVar11 = uVar11 + 4;
        pbVar20 = pbVar20 + 4;
        local_11c = local_11c + 1;
      } while (uVar11 != 0x10);
      if (bVar23) {
        local_f0 = CONCAT44(local_f0._4_4_,iVar10);
      }
      if (bVar3) {
        local_f0 = CONCAT44(iVar12,(undefined4)local_f0);
      }
      goto LAB_00130f16;
    }
    iVar12 = (*(int *)(param_1 + 0x66c74) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 0x10;
    if ((int)(uVar11 << 0x13) < 0) {
      iVar10 = *(char *)(param_1 + 0x120c) * 0x878 + param_1;
      if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar10) + 4) == *(int *)(*(int *)(param_1 + 0xbf8) + 4)
          ) && ((*(uint *)(&DAT_00030f6c + iVar10) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
      goto LAB_00131cbe;
      local_f0 = CONCAT44(local_f0._4_4_,1);
      uVar8 = 2;
      if (((int)*(short *)(param_1 + 0x10f2) & 3U) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = 3;
      }
      iVar10 = iVar12 + ((int)*(short *)(param_1 + 0x10f2) >> 2) + iVar10 + 0x10;
      auStack_e8[*(char *)(param_1 + 0x120c)] = (ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f);
    }
    else {
LAB_00131cbe:
      uVar8 = 1;
    }
    if ((uVar11 & 0x4000) != 0) {
      iVar4 = (int)*(char *)(param_1 + 0x1234);
      iVar10 = iVar4 * 0x878 + param_1;
      if ((*(int *)(*(int *)(&DAT_0004a378 + iVar10) + 4) != *(int *)(*(int *)(param_1 + 0xbf8) + 4)
          ) || ((*(uint *)(iVar10 + 0x4a5ec) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
        uVar9 = (uint)asStack_88[iVar4];
        if (((int)*(short *)(param_1 + 0x1192) & 3U) == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 3;
        }
        uVar14 = iVar12 + ((int)*(short *)(param_1 + 0x1192) >> 2) + iVar10 + 0x10;
        uVar16 = uVar9 & ~((int)uVar9 >> 0x1f);
        if ((int)uVar9 < 0) {
          local_f0 = CONCAT44(1,(undefined4)local_f0);
        }
        if ((int)uVar14 < (int)uVar16) {
          uVar14 = uVar16;
        }
        asStack_88[iVar4] = (short)uVar14;
      }
    }
    if ((int)(uVar11 << 0x12) < 0) {
      iVar4 = (int)*(char *)(param_1 + 0x120e);
      iVar10 = iVar4 * 0x878 + param_1;
      if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar10) + 4) != *(int *)(*(int *)(param_1 + 0xbf8) + 4)
          ) || ((*(uint *)(&DAT_00030f6c + iVar10) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
        uVar9 = (uint)(short)auStack_e8[iVar4];
        if (((int)*(short *)(param_1 + 0x10fa) & 3U) == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 3;
        }
        if ((int)uVar9 < 0) {
          local_f0 = CONCAT44(local_f0._4_4_,uVar8);
        }
        uVar14 = iVar12 + ((int)*(short *)(param_1 + 0x10fa) >> 2) + iVar10 + 0x10;
        uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
        if ((int)uVar14 < (int)uVar9) {
          uVar14 = uVar9;
        }
        auStack_e8[iVar4] = (ushort)uVar14;
      }
    }
    if ((uVar11 & 0x8000) == 0) goto LAB_00130f16;
    iVar4 = (int)*(char *)(param_1 + 0x1236);
    iVar10 = iVar4 * 0x878 + param_1;
    if ((*(int *)(*(int *)(&DAT_0004a378 + iVar10) + 4) == *(int *)(*(int *)(param_1 + 0xbf8) + 4))
       && ((*(uint *)(iVar10 + 0x4a5ec) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
    goto LAB_00130f16;
    iVar10 = iVar4 * 2;
    uVar11 = (uint)asStack_88[iVar4];
    iVar4 = 0;
    if (((int)*(short *)(param_1 + 0x119a) & 3U) != 0) {
      iVar4 = 3;
    }
    uVar9 = iVar12 + ((int)*(short *)(param_1 + 0x119a) >> 2) + iVar4 + 0x10;
    if ((int)uVar11 < 0) {
      local_f0 = CONCAT44(local_f0._4_4_ + 1,(undefined4)local_f0);
    }
  }
  else {
    iVar12 = (*(int *)(param_1 + 0x66c74) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 0x10;
    if ((int)(uVar11 << 0x13) < 0) {
      iVar10 = *(char *)(param_1 + 0x120c) * 0x878 + param_1;
      if ((*(int *)(*(int *)(&DAT_00030cf8 + iVar10) + 4) != *(int *)(*(int *)(param_1 + 0xbf8) + 4)
          ) || ((*(uint *)(&DAT_00030f6c + iVar10) & 3) != *(uint *)(&DAT_0002afcc + param_1))) {
        local_f0 = CONCAT44(local_f0._4_4_,1);
        if (((int)*(short *)(param_1 + 0x10f2) & 3U) == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 3;
        }
        iVar10 = iVar12 + ((int)*(short *)(param_1 + 0x10f2) >> 2) + iVar10 + 0x10;
        auStack_e8[*(char *)(param_1 + 0x120c)] = (ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f);
      }
    }
    if ((uVar11 & 0x4000) == 0) goto LAB_00130f16;
    iVar4 = (int)*(char *)(param_1 + 0x1234);
    iVar10 = iVar4 * 0x878 + param_1;
    if ((*(int *)(*(int *)(&DAT_0004a378 + iVar10) + 4) == *(int *)(*(int *)(param_1 + 0xbf8) + 4))
       && ((*(uint *)(iVar10 + 0x4a5ec) & 3) == *(uint *)(&DAT_0002afcc + param_1)))
    goto LAB_00130f16;
    iVar10 = iVar4 * 2;
    uVar11 = (uint)asStack_88[iVar4];
    if (((int)*(short *)(param_1 + 0x1192) & 3U) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 3;
    }
    uVar9 = iVar12 + ((int)*(short *)(param_1 + 0x1192) >> 2) + iVar4 + 0x10;
    if ((int)uVar11 < 0) {
      local_f0 = CONCAT44(1,(undefined4)local_f0);
    }
  }
  uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
  if ((int)uVar9 < (int)uVar11) {
    uVar9 = uVar11;
  }
  *(short *)((int)asStack_88 + iVar10) = (short)uVar9;
LAB_00130f16:
  iVar12 = *(int *)(&DAT_00030704 + param_1);
  if (-1 < iVar12 + -1) {
    piVar19 = (int *)(&DAT_00030f6c + iVar12 * 0x19680 + param_1);
    local_11c = (ushort *)(iVar12 + -1);
    local_110 = &local_f4 + iVar12;
    do {
      piVar13 = piVar19 + -0x65a0;
      puVar21 = auStack_e8 + (int)local_11c * 0x30 + -1;
      puVar17 = *local_110;
      do {
        if (puVar17 == (undefined1 *)0x0) break;
        puVar21 = puVar21 + 1;
        if (-1 < (short)*puVar21) {
          puVar17 = puVar17 + -1;
          iVar10 = *(int *)(&DAT_0002afcc + param_1);
          uVar9 = piVar13[-2];
          uVar11 = (int)(short)*puVar21 << (*(uint *)(&DAT_0002afc8 + param_1) & 0xff);
          iVar4 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar9 & 0xff);
          iVar12 = *piVar13;
          *local_110 = puVar17;
          if (iVar10 == 3) {
            if (uVar9 == 0) goto joined_r0x001312da;
            iVar10 = (int)uVar11 >> 1;
            iVar12 = iVar10 - (~uVar11 & 1);
            if (iVar4 <= iVar12) {
              iVar12 = iVar4 + -1;
            }
            FUN_002c23b4(piVar13 + -0x9f,iVar12,1);
            if (iVar4 <= iVar10) {
              iVar10 = iVar4 + -1;
            }
            FUN_002c23b4(piVar13 + -0x9f,iVar10,0);
          }
          else {
            iVar12 = iVar12 + -1;
            if (uVar9 == 0) {
              uVar11 = iVar12 + uVar11 * 2;
joined_r0x001312da:
              if (iVar4 <= (int)uVar11) {
                uVar11 = iVar4 - 1;
              }
              iVar12 = 0;
            }
            else if (iVar4 <= (int)uVar11) {
              uVar11 = iVar4 - 1;
            }
            FUN_002c23b4(piVar13 + -0x9f,uVar11,iVar12);
          }
        }
        piVar13 = piVar13 + 0x21e;
      } while (piVar13 != piVar19);
      bVar23 = local_11c != (ushort *)0x0;
      piVar19 = piVar19 + -0x65a0;
      local_11c = (ushort *)((int)local_11c + -1);
      local_110 = local_110 + -1;
    } while (bVar23);
  }
  return;
}
