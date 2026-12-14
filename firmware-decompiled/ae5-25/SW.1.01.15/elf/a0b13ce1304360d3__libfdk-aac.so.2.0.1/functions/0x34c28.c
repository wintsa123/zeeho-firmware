// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d8e8、FUN_000a8b30、LZCOUNT、FUN_000a4730、FUN_00031fc4，操作全局量 DAT_000b8b0c、DAT_000d1448，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034c28
// 地址：0x34c28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00034c28(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  uint *puVar22;
  uint *puVar21;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  int iVar33;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_84;
  int *local_80;
  int local_7c;
  int *local_70;
  short *local_30;

  uVar14 = *(undefined4 *)(param_5 + 8);
  if (param_6 < 1) {
    *(undefined4 *)(param_1 + 0x7a4) = uVar14;
  }
  else {
    piVar6 = param_3 + -1;
    piVar15 = param_2;
    iVar24 = param_1;
    piVar11 = piVar6;
    do {
      piVar23 = piVar15 + 1;
      puVar32 = (undefined4 *)*piVar15;
      piVar11 = piVar11 + 1;
      FUN_0003d8e8(iVar24,puVar32[0x211],puVar32[0x20f],*piVar11 + 0x1dd0,puVar32 + 6,*puVar32,
                   puVar32[1],puVar32[2]);
      piVar15 = piVar23;
      iVar24 = iVar24 + 0x3cc;
    } while (piVar23 != param_2 + param_6);
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x7a4) = uVar14;
    piVar11 = param_2;
    do {
      piVar15 = piVar11 + 1;
      piVar6 = piVar6 + 1;
      if (*(int *)(*piVar11 + 0xc) == 2) {
        bVar2 = false;
      }
      FUN_000a8b30(*piVar6 + 0x2370,0xf0);
      piVar11 = piVar15;
    } while (piVar15 != param_2 + param_6);
    local_80 = (int *)(param_5 + 0x54);
    local_30 = (short *)&DAT_000b8b0c;
    bVar4 = false;
    local_7c = 0;
    local_70 = param_3;
    do {
      if (bVar2) {
        piVar11 = (int *)param_2[local_7c];
        iVar24 = *piVar11;
        if (iVar24 < 1) {
          iVar7 = 0;
          iVar33 = -0x80000000;
          iVar27 = -0x80000000;
          iVar20 = 0;
          local_90 = 0;
        }
        else {
          local_9c = 0;
          local_94 = 0;
          local_98 = 0;
          local_a0 = 0;
          local_84 = 0;
          local_90 = 0;
          do {
            if (0 < piVar11[2]) {
              iVar20 = local_84 * 4;
              piVar6 = (int *)(local_7c * 0x3cc + param_1 + -4 + iVar20);
              puVar21 = (uint *)(piVar11[0x211] + iVar20);
              local_a4 = (int *)(piVar11[0x20d] + iVar20);
              do {
                puVar22 = puVar21 + 1;
                uVar16 = *puVar21;
                iVar27 = (int)uVar16 >> 1;
                uVar9 = (int)uVar16 >> 0x1a;
                if (0 < iVar27) {
                  uVar9 = 0x1f - uVar9;
                }
                if (iVar27 < 1) {
                  uVar9 = -uVar9;
                }
                if (iVar27 == 0 || 0x3dffffff < iVar27) {
                  uVar9 = 0x7fffffff;
                  iVar27 = 0x1ffffff;
                }
                else {
                  if (0x1e < (int)uVar9) {
                    uVar9 = 0x1f;
                  }
                  uVar9 = (uint)((int)((ulonglong)
                                       ((longlong)
                                        ((int)((ulonglong)
                                               ((longlong)
                                                (int)((&DAT_000d1448)[(uVar16 & 0x3ffffff) >> 0x15]
                                                     * (uint)(-0x7c000001 < (int)uVar16)) *
                                               (longlong)
                                               (int)(&DAT_000d13c8)[(uVar16 & 0x1fffff) >> 0x10]) >>
                                              0x20) << 1) *
                                       (longlong)
                                       ((int)((ulonglong)
                                              ((longlong)(short)((ushort)iVar27 & 0x3ff) * 0x16302f)
                                             >> 0x10) + (&DAT_000d1348)[(uVar16 & 0xffff) >> 0xb]))
                                      >> 0x20) << 4) >> (uVar9 & 0xff);
                  iVar27 = (int)uVar9 >> 6;
                }
                iVar33 = (int)uVar16 >> 2;
                uVar28 = (uVar16 & 0x3fffff) >> 0x11;
                sVar19 = (short)((uVar16 & 0xfff) >> 2);
                if (iVar33 < 1) {
                  uVar12 = -((int)uVar16 >> 0x1b);
                  if (iVar33 == 0) {
                    uVar12 = 0x7fffffff;
                  }
                  iVar7 = (int)((ulonglong)
                                ((longlong)
                                 ((int)((ulonglong)
                                        ((longlong)
                                         (int)(&DAT_000d1448)[(uVar16 & 0x7ffffff) >> 0x16] *
                                        (longlong)(int)(&DAT_000d13c8)[uVar28]) >> 0x20) << 1) *
                                (longlong)
                                ((int)((ulonglong)((longlong)sVar19 * 0x16302f) >> 0x10) +
                                (&DAT_000d1348)[(uVar16 & 0x1ffff) >> 0xc])) >> 0x20);
                  if (iVar33 != 0) goto LAB_00034e54;
                  iVar33 = 0x1ffffff;
                }
                else {
                  uVar12 = 0x1f - ((int)uVar16 >> 0x1b);
                  iVar7 = (int)((ulonglong)
                                ((longlong)
                                 ((int)((ulonglong)
                                        ((longlong)
                                         (int)(&DAT_000d1448)[(uVar16 & 0x7ffffff) >> 0x16] *
                                        (longlong)(int)(&DAT_000d13c8)[uVar28]) >> 0x20) << 1) *
                                (longlong)
                                ((int)((ulonglong)((longlong)sVar19 * 0x16302f) >> 0x10) +
                                (&DAT_000d1348)[(uVar16 & 0x1ffff) >> 0xc])) >> 0x20);
LAB_00034e54:
                  uVar12 = (uint)(iVar7 << 4) >> (uVar12 & 0xff);
                  iVar33 = (int)uVar12 >> 6;
                }
                piVar6 = piVar6 + 1;
                local_9c = local_9c + (*local_a4 >> 6);
                local_94 = local_94 +
                           (((int)((ulonglong)((longlong)(int)uVar12 * (longlong)(int)uVar9) >> 0x20
                                  ) << 1) >> 6);
                local_90 = local_90 + *piVar6;
                local_98 = local_98 + iVar27;
                local_a0 = local_a0 + iVar33;
                puVar21 = puVar22;
                local_a4 = local_a4 + 1;
              } while (puVar22 != (uint *)(piVar11[0x211] + piVar11[2] * 4 + iVar20));
            }
            local_84 = local_84 + piVar11[1];
          } while (local_84 < iVar24);
          if (local_9c < 1) {
            iVar33 = -0x80000000;
          }
          else {
            uVar16 = 1 - LZCOUNT(local_9c);
            iVar27 = -0x80000000 - (local_9c << (LZCOUNT(local_9c) - 1U & 0xff));
            sVar19 = -0x8000;
            uVar9 = 0;
            psVar8 = &DAT_000b8b0e;
            iVar20 = iVar27;
            while( true ) {
              uVar9 = (uint)((uint6)((int6)iVar20 * (int6)sVar19 + (int6)(int)uVar9 * 0x10000) >>
                            0x10);
              iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)iVar27) >> 0x20) << 1;
              if (psVar8 == (short *)&DAT_000b8b20) break;
              sVar19 = *psVar8;
              psVar8 = psVar8 + 1;
            }
            iVar33 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
            if (uVar16 == 0) {
              uVar9 = 5;
            }
            else {
              if ((int)uVar16 < 0) {
                uVar9 = ~uVar16;
              }
              else {
                uVar9 = uVar16;
              }
              iVar20 = LZCOUNT(uVar9);
              iVar33 = (iVar33 >> (0x20U - iVar20 & 0xff)) + (uVar16 << (iVar20 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar20)) {
                iVar33 = iVar33 << (0x1bU - iVar20 & 0xff);
                goto LAB_00035006;
              }
              uVar9 = iVar20 - 0x1b;
            }
            iVar33 = iVar33 >> (uVar9 & 0xff);
          }
LAB_00035006:
          if (local_a0 < 1) {
            iVar7 = -0x80000000 - iVar33;
          }
          else {
            uVar16 = 1 - LZCOUNT(local_a0);
            iVar27 = -0x80000000 - (local_a0 << (LZCOUNT(local_a0) - 1U & 0xff));
            sVar19 = -0x8000;
            uVar9 = 0;
            psVar8 = &DAT_000b8b0e;
            iVar20 = iVar27;
            while( true ) {
              uVar9 = (uint)((uint6)((int6)iVar20 * (int6)sVar19 + (int6)(int)uVar9 * 0x10000) >>
                            0x10);
              iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)iVar27) >> 0x20) << 1;
              if (psVar8 == (short *)&DAT_000b8b20) break;
              sVar19 = *psVar8;
              psVar8 = psVar8 + 1;
            }
            iVar20 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
            if (uVar16 == 0) {
              uVar9 = 5;
            }
            else {
              if ((int)uVar16 < 0) {
                uVar9 = ~uVar16;
              }
              else {
                uVar9 = uVar16;
              }
              iVar27 = LZCOUNT(uVar9);
              iVar20 = (iVar20 >> (0x20U - iVar27 & 0xff)) + (uVar16 << (iVar27 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar27)) {
                iVar7 = (iVar20 << (0x1bU - iVar27 & 0xff)) - iVar33;
                goto LAB_0003508a;
              }
              uVar9 = iVar27 - 0x1b;
            }
            iVar7 = (iVar20 >> (uVar9 & 0xff)) - iVar33;
          }
LAB_0003508a:
          if (local_98 < 1) {
            iVar27 = -0x80000000;
          }
          else {
            uVar16 = 1 - LZCOUNT(local_98);
            iVar27 = -0x80000000 - (local_98 << (LZCOUNT(local_98) - 1U & 0xff));
            sVar19 = -0x8000;
            uVar9 = 0;
            psVar8 = &DAT_000b8b0e;
            iVar20 = iVar27;
            while( true ) {
              uVar9 = (uint)((uint6)((int6)iVar20 * (int6)sVar19 + (int6)(int)uVar9 * 0x10000) >>
                            0x10);
              iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)iVar27) >> 0x20) << 1;
              if (psVar8 == (short *)&DAT_000b8b20) break;
              sVar19 = *psVar8;
              psVar8 = psVar8 + 1;
            }
            iVar27 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
            if (uVar16 == 0) {
              uVar9 = 5;
            }
            else {
              if ((int)uVar16 < 0) {
                uVar9 = ~uVar16;
              }
              else {
                uVar9 = uVar16;
              }
              iVar20 = LZCOUNT(uVar9);
              iVar27 = (iVar27 >> (0x20U - iVar20 & 0xff)) + (uVar16 << (iVar20 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar20)) {
                iVar27 = iVar27 << (0x1bU - iVar20 & 0xff);
                goto LAB_00035104;
              }
              uVar9 = iVar20 - 0x1b;
            }
            iVar27 = iVar27 >> (uVar9 & 0xff);
          }
LAB_00035104:
          iVar27 = iVar27 - iVar33;
          iVar20 = local_90;
          local_90 = iVar27;
          if (local_94 < 1) {
            iVar27 = -0x80000000;
          }
          else {
            uVar16 = 1 - LZCOUNT(local_94);
            iVar17 = -0x80000000 - (local_94 << (LZCOUNT(local_94) - 1U & 0xff));
            sVar19 = -0x8000;
            uVar9 = 0;
            iVar27 = iVar17;
            psVar8 = local_30;
            while( true ) {
              psVar8 = psVar8 + 1;
              uVar9 = (uint)((uint6)((int6)iVar27 * (int6)sVar19 + (int6)(int)uVar9 * 0x10000) >>
                            0x10);
              iVar27 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar17) >> 0x20) << 1;
              if (psVar8 == (short *)&DAT_000b8b20) break;
              sVar19 = *psVar8;
            }
            iVar27 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
            if (uVar16 == 0) {
              uVar9 = 5;
            }
            else {
              if ((int)uVar16 < 0) {
                uVar9 = ~uVar16;
              }
              else {
                uVar9 = uVar16;
              }
              iVar17 = LZCOUNT(uVar9);
              iVar27 = (iVar27 >> (0x20U - iVar17 & 0xff)) + (uVar16 << (iVar17 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar17)) {
                iVar27 = iVar27 << (0x1bU - iVar17 & 0xff);
                goto LAB_0003517e;
              }
              uVar9 = iVar17 - 0x1b;
            }
            iVar27 = iVar27 >> (uVar9 & 0xff);
          }
        }
LAB_0003517e:
        iVar20 = FUN_000a4730(iVar20,piVar11[iVar24 + 6]);
        iVar24 = iVar20;
        if (iVar20 < 0x18000000) {
          iVar24 = 0x18000000;
        }
        local_80[-2] = iVar24;
        if (iVar20 < 0x64000001) {
          bVar5 = false;
          iVar24 = 0;
        }
        else {
          iVar24 = 1;
          bVar5 = false;
          if (*local_80 != 0) {
            bVar5 = true;
          }
        }
        piVar6 = (int *)param_2[local_7c];
        iVar17 = *piVar6;
        if (0 < iVar17) {
          iVar31 = piVar6[2];
          iVar25 = 0;
          iVar29 = piVar6[1];
          iVar10 = iVar31;
          do {
            if (0 < iVar31) {
              iVar18 = iVar25;
              do {
                bVar3 = bVar5;
                if ((local_7c == 1) && (*(int *)(param_4 + 4 + iVar18 * 4) != 0)) {
                  bVar3 = bVar4;
                }
                if ((bVar3) && (0 < *(int *)(piVar11[0x20d] + iVar18 * 4))) {
                  iVar13 = *local_70;
                  iVar30 = iVar18 + 0x8dc;
                  iVar26 = *(int *)(piVar11[0x211] + iVar18 * 4);
                  if (iVar20 < 0x68000001) {
                    if (iVar20 < 0x66000001) {
                      iVar26 = (iVar27 - iVar33) + (iVar26 >> 1);
                    }
                    else {
                      iVar26 = iVar26 + local_90;
                    }
                    uVar9 = iVar26 >> 1;
                    *(uint *)(iVar13 + iVar30 * 4) = uVar9;
                  }
                  else {
                    uVar9 = iVar26 + (iVar26 >> 1) + iVar7 >> 1;
                    *(uint *)(iVar13 + iVar30 * 4) = uVar9;
                  }
                  *(uint *)(iVar13 + iVar30 * 4) = uVar9 & (int)uVar9 >> 0x1f;
                }
                iVar18 = iVar18 + 1;
              } while (iVar10 != iVar18);
            }
            iVar25 = iVar25 + iVar29;
            iVar10 = iVar10 + iVar29;
          } while (iVar25 < iVar17);
        }
        *local_80 = iVar24;
        bVar4 = bVar5;
      }
      else {
        local_80[-2] = 0x60000000;
        *local_80 = 1;
      }
      local_70 = local_70 + 1;
      local_7c = local_7c + 1;
      local_80 = local_80 + 1;
    } while (param_6 != local_7c);
    piVar11 = param_2 + -1;
    piVar6 = param_3;
    do {
      piVar11 = piVar11 + 1;
      piVar15 = (int *)*piVar11;
      piVar23 = piVar6 + 1;
      iVar24 = *piVar15;
      if (0 < iVar24) {
        iVar33 = piVar15[2];
        iVar27 = piVar15[1];
        iVar20 = 0;
        piVar6 = (int *)(*piVar6 + 0x1ebc + iVar33 * 4);
        do {
          if (0 < iVar33) {
            piVar15 = piVar6 + -iVar33;
            do {
              piVar1 = piVar15 + 0x12d;
              piVar15[0xf1] = piVar15[0x79] - *piVar1;
              piVar15 = piVar15 + 1;
              *piVar15 = *piVar15 - *piVar1;
            } while (piVar6 != piVar15);
          }
          iVar20 = iVar20 + iVar27;
          piVar6 = piVar6 + iVar27;
        } while (iVar20 < iVar24);
      }
      piVar6 = piVar23;
    } while (param_3 + param_6 != piVar23);
  }
  FUN_00031fc4(param_2,param_3,param_1,param_6);
  return;
}
