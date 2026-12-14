// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7a88、av_malloc、CARRY4、FUN_003e8544、av_log，使用字符串 "guess_dc() is out of memory "，并访问全局量 LAB_000d966c，根据条件分支处理。
// 名称：FUN_000d9630
// 地址：0xd9630
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000d9630(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6
                 )

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined2 *puVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  short *psVar35;
  uint uVar36;
  bool bVar37;
  int local_74;
  int local_70;
  uint local_64;
  int local_60;
  uint local_44;
  int local_40;
  int local_30;
  int local_2c [2];

  iVar22 = param_4 * 8;
  if ((iVar22 == 0) || (uVar9 = FUN_003e7a88(0x7fffffff,iVar22), uVar9 <= param_5)) {
    local_30 = 0;
    if ((param_4 & 0xfffffff) != 0) goto LAB_000d966c;
LAB_000d9b48:
    local_2c[0] = 0;
  }
  else {
    local_30 = av_malloc(iVar22 * param_5);
    if ((param_4 & 0xfffffff) == 0) goto LAB_000d9b48;
LAB_000d966c:
    uVar9 = FUN_003e7a88(0x7fffffff,param_4 * 0x10);
    if (uVar9 <= param_5) goto LAB_000d9b48;
    iVar10 = av_malloc(param_4 * 0x10 * param_5);
    iVar22 = local_30;
    local_2c[0] = iVar10;
    if (local_30 != 0 && iVar10 != 0) {
      if (0 < (int)param_4) {
        iVar19 = param_3 + -1;
        local_70 = 0;
        local_64 = 0;
        do {
          if (param_3 < 1) {
            if (-1 < iVar19) {
              local_74 = param_1[10];
              iVar30 = param_1[0x27];
              iVar25 = param_1[6] * ((int)local_64 >> (param_6 & 0xff));
              goto LAB_000d9754;
            }
          }
          else {
            iVar34 = -1;
            uVar8 = 0x400;
            local_74 = param_1[10];
            iVar25 = param_1[6] * ((int)local_64 >> (param_6 & 0xff));
            iVar30 = param_1[0x27];
            iVar11 = iVar10 + local_70 * 0x10;
            iVar20 = 0;
            iVar14 = local_70;
            do {
              iVar23 = 0;
              iVar15 = (iVar20 >> (param_6 & 0xff)) + iVar25;
              if (((*(uint *)(iVar30 + iVar15 * 4) & 7) == 0) ||
                 (-1 < (int)((uint)*(byte *)(local_74 + iVar15) << 0x1d))) {
                uVar8 = *(undefined2 *)(param_2 + iVar14 * 2);
                *(undefined2 *)(local_30 + 2 + iVar14 * 8) = uVar8;
                iVar34 = iVar20;
              }
              else {
                iVar23 = 9999;
                if (iVar34 != -1) {
                  iVar23 = iVar20 - iVar34;
                }
                *(undefined2 *)(local_30 + 2 + iVar14 * 8) = uVar8;
              }
              iVar20 = iVar20 + 1;
              *(int *)(iVar11 + 4) = iVar23;
              iVar14 = iVar14 + 1;
              iVar11 = iVar11 + 0x10;
            } while (param_3 != iVar20);
LAB_000d9754:
            iVar34 = -1;
            uVar8 = 0x400;
            iVar11 = iVar19 + local_70;
            iVar14 = iVar19;
            do {
              iVar20 = 0;
              iVar15 = (iVar14 >> (param_6 & 0xff)) + iVar25;
              if (((*(uint *)(iVar30 + iVar15 * 4) & 7) == 0) ||
                 (-1 < (int)((uint)*(byte *)(local_74 + iVar15) << 0x1d))) {
                uVar8 = *(undefined2 *)(param_2 + iVar11 * 2);
                *(undefined2 *)(local_30 + iVar11 * 8) = uVar8;
                iVar34 = iVar14;
              }
              else {
                iVar20 = 9999;
                if (iVar34 != -1) {
                  iVar20 = iVar34 - iVar14;
                }
                *(undefined2 *)(local_30 + iVar11 * 8) = uVar8;
              }
              iVar15 = iVar11 * 0x10;
              iVar11 = iVar11 + -1;
              *(int *)(iVar10 + iVar15) = iVar20;
              bVar37 = iVar14 != 0;
              iVar14 = iVar14 + -1;
            } while (bVar37);
          }
          local_70 = local_70 + param_5;
          local_64 = local_64 + 1;
        } while (param_4 != local_64);
      }
      if (0 < param_3) {
        iVar19 = param_4 - 1;
        local_60 = iVar19 * param_5;
        local_64 = 0;
        iVar25 = local_30 + 6;
        do {
          if ((int)param_4 < 1) {
            if (-1 < iVar19) {
              iVar14 = param_1[6];
              iVar30 = (int)local_64 >> (param_6 & 0xff);
              local_70 = param_1[10];
              iVar34 = param_1[0x27];
              goto LAB_000d9898;
            }
          }
          else {
            iVar14 = param_1[6];
            iVar34 = param_1[0x27];
            iVar30 = (int)local_64 >> (param_6 & 0xff);
            local_70 = param_1[10];
            if (iVar14 == 1 && param_5 == 1) {
              uVar21 = 0;
              uVar36 = 0xffffffff;
              uVar8 = 0x400;
              iVar11 = iVar10 + local_64 * 0x10;
              uVar9 = local_64;
              do {
                iVar20 = 0;
                iVar15 = ((int)uVar21 >> (param_6 & 0xff)) + iVar30;
                if (((*(uint *)(iVar34 + iVar15 * 4) & 7) == 0) ||
                   (-1 < (int)((uint)*(byte *)(local_70 + iVar15) << 0x1d))) {
                  uVar8 = *(undefined2 *)(param_2 + uVar9 * 2);
                  *(undefined2 *)(iVar25 + uVar9 * 8) = uVar8;
                  uVar36 = uVar21;
                }
                else {
                  iVar20 = 9999;
                  if (uVar36 != 0xffffffff) {
                    iVar20 = uVar21 - uVar36;
                  }
                  *(undefined2 *)(iVar25 + uVar9 * 8) = uVar8;
                }
                uVar21 = uVar21 + 1;
                *(int *)(iVar11 + 0xc) = iVar20;
                uVar9 = uVar9 + 1;
                iVar11 = iVar11 + 0x10;
              } while (param_4 != uVar21);
            }
            else {
              uVar36 = 0xffffffff;
              uVar8 = 0x400;
              uVar21 = 0;
              uVar9 = local_64;
              do {
                iVar11 = 0;
                iVar20 = iVar14 * ((int)uVar21 >> (param_6 & 0xff)) + iVar30;
                if (((*(uint *)(iVar34 + iVar20 * 4) & 7) == 0) ||
                   (-1 < (int)((uint)*(byte *)(local_70 + iVar20) << 0x1d))) {
                  uVar8 = *(undefined2 *)(param_2 + uVar9 * 2);
                  *(undefined2 *)(iVar25 + uVar9 * 8) = uVar8;
                  uVar36 = uVar21;
                }
                else {
                  iVar11 = 9999;
                  if (uVar36 != 0xffffffff) {
                    iVar11 = uVar21 - uVar36;
                  }
                  *(undefined2 *)(iVar25 + uVar9 * 8) = uVar8;
                }
                iVar20 = uVar9 * 0x10;
                uVar21 = uVar21 + 1;
                uVar9 = uVar9 + param_5;
                *(int *)(iVar10 + 0xc + iVar20) = iVar11;
              } while (param_4 != uVar21);
            }
LAB_000d9898:
            iVar20 = -1;
            uVar8 = 0x400;
            iVar15 = iVar10 + local_60 * 0x10;
            iVar23 = local_30 + local_60 * 8;
            puVar24 = (undefined2 *)(param_2 + local_60 * 2);
            iVar11 = iVar19;
            do {
              iVar26 = 0;
              iVar16 = iVar14 * (iVar11 >> (param_6 & 0xff)) + iVar30;
              if (((*(uint *)(iVar34 + iVar16 * 4) & 7) == 0) ||
                 (-1 < (int)((uint)*(byte *)(local_70 + iVar16) << 0x1d))) {
                uVar8 = *puVar24;
                *(undefined2 *)(iVar23 + 4) = uVar8;
                iVar20 = iVar11;
              }
              else {
                iVar26 = 9999;
                if (iVar20 != -1) {
                  iVar26 = iVar20 - iVar11;
                }
                *(undefined2 *)(iVar23 + 4) = uVar8;
              }
              *(int *)(iVar15 + 8) = iVar26;
              iVar15 = iVar15 + param_5 * -0x10;
              iVar23 = iVar23 + param_5 * -8;
              puVar24 = puVar24 + -param_5;
              bVar37 = iVar11 != 0;
              iVar11 = iVar11 + -1;
            } while (bVar37);
          }
          local_60 = local_60 + 1;
          local_64 = local_64 + 1;
        } while (param_3 != local_64);
        if (0 < (int)param_4) {
          local_40 = 0;
          iVar19 = param_1[6];
          iVar30 = param_1[0x27];
          local_44 = 0;
          iVar25 = param_1[10];
          do {
            iVar14 = 0;
            psVar35 = (short *)(iVar22 + local_40 * 8);
            piVar27 = (int *)(iVar10 + local_40 * 0x10);
            do {
              iVar34 = (iVar14 >> (param_6 & 0xff)) + iVar19 * ((int)local_44 >> (param_6 & 0xff));
              if (((*(uint *)(iVar30 + iVar34 * 4) & 0x78) == 0) &&
                 ((int)((uint)*(byte *)(iVar25 + iVar34) << 0x1d) < 0)) {
                iVar34 = *piVar27;
                if (iVar34 == 0) {
                  iVar34 = 1;
                }
                uVar9 = FUN_003e7a88(0x10000000,iVar34);
                iVar34 = piVar27[1];
                if (iVar34 == 0) {
                  iVar34 = 1;
                }
                uVar36 = FUN_003e7a88(0x10000000,iVar34);
                sVar1 = psVar35[1];
                sVar2 = *psVar35;
                iVar34 = piVar27[2];
                lVar4 = (ulonglong)(uint)(int)sVar2 * (ulonglong)uVar9;
                uVar31 = (uint)lVar4;
                lVar5 = (ulonglong)(uint)(int)sVar1 * (ulonglong)uVar36;
                uVar21 = (uint)lVar5;
                if (iVar34 == 0) {
                  iVar34 = 1;
                }
                uVar32 = uVar31 + uVar21;
                uVar12 = FUN_003e7a88(0x10000000,iVar34);
                sVar3 = psVar35[2];
                iVar34 = piVar27[3];
                uVar17 = uVar9 + uVar36 + uVar12;
                lVar6 = (ulonglong)(uint)(int)sVar3 * (ulonglong)uVar12;
                uVar18 = (uint)lVar6;
                if (iVar34 == 0) {
                  iVar34 = 1;
                }
                uVar28 = uVar18 + uVar32;
                uVar13 = FUN_003e7a88(0x10000000,iVar34);
                lVar7 = (ulonglong)(uint)(int)psVar35[3] * (ulonglong)uVar13;
                uVar29 = (uint)lVar7;
                iVar34 = (uint)CARRY4(uVar9,uVar36) + (uint)CARRY4(uVar9 + uVar36,uVar12) +
                         (uint)CARRY4(uVar17,uVar13);
                uVar33 = uVar17 + uVar13 >> 1 | iVar34 * -0x80000000;
                uVar17 = uVar28 + uVar29;
                uVar8 = FUN_003e8544(uVar33 + uVar17,
                                     (iVar34 >> 1) +
                                     uVar12 * ((int)sVar3 >> 0x1f) + (int)((ulonglong)lVar6 >> 0x20)
                                     + uVar9 * ((int)sVar2 >> 0x1f) +
                                       (int)((ulonglong)lVar4 >> 0x20) +
                                       uVar36 * ((int)sVar1 >> 0x1f) +
                                       (int)((ulonglong)lVar5 >> 0x20) + (uint)CARRY4(uVar31,uVar21)
                                       + (uint)CARRY4(uVar18,uVar32) +
                                     uVar13 * ((int)psVar35[3] >> 0x1f) +
                                     (int)((ulonglong)lVar7 >> 0x20) + (uint)CARRY4(uVar28,uVar29) +
                                     (uint)CARRY4(uVar33,uVar17));
                *(undefined2 *)(param_2 + local_40 * 2 + iVar14 * 2) = uVar8;
              }
              iVar14 = iVar14 + 1;
              piVar27 = piVar27 + 4;
              psVar35 = psVar35 + 4;
            } while (param_3 != iVar14);
            local_40 = local_40 + param_5;
            local_44 = local_44 + 1;
          } while (param_4 != local_44);
        }
      }
      goto LAB_000d9aaa;
    }
  }
  av_log(*param_1,0x10,"guess_dc() is out of memory\n");
LAB_000d9aaa:
  av_freep(&local_30);
  av_freep(local_2c);
  return;
}
