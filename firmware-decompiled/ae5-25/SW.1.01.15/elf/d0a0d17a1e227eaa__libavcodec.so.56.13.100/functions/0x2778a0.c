// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00274bf8、VectorSignedToFloat、FUN_002759e0、memmove、av_log，使用字符串 "invalid old backstep %d "，并访问全局量 LAB_00277b10，根据条件分支处理。
// 名称：FUN_002778a0
// 地址：0x2778a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002778a0(int param_1,int *param_2,int param_3,int param_4)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  size_t __n;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint in_fpscr;
  undefined4 uVar24;
  undefined4 uVar25;
  byte *local_e8;
  undefined4 *local_e4;
  int local_dc;
  int local_d8;
  uint local_d4;
  undefined4 *local_c8;
  int local_c4;
  int *local_bc;
  undefined4 local_ac;
  byte local_a8 [32];
  byte local_88 [32];
  byte local_68 [32];
  byte local_48 [36];

  iVar15 = param_4 + -4;
  local_d8 = param_3 + 4;
  if ((uint)(iVar15 * 8) < 0x7ffffff8) {
    iVar7 = iVar15 * 8;
    local_d4 = iVar7 + 8;
    iVar4 = local_d8 + (iVar7 >> 3);
  }
  else {
    iVar4 = 0;
    local_d8 = 0;
    local_d4 = 8;
    iVar7 = 0;
  }
  *(int *)(param_1 + 0x454) = iVar7;
  *(int *)(param_1 + 0x448) = local_d8;
  *(int *)(param_1 + 0x44c) = iVar4;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(uint *)(param_1 + 0x458) = local_d4;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = local_d4;
    if (0xf < local_d4) {
      uVar8 = 0x10;
    }
    *(uint *)(param_1 + 0x450) = uVar8;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 2) {
    *(undefined4 *)(*(int *)(param_1 + 0x80ac) + 0x1a8) = 0x480;
    local_d8 = FUN_00274bf8(param_1);
  }
  else {
    if (iVar4 == 3) {
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar24 = 0x480;
      }
      else {
        uVar24 = 0x240;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x80ac) + 0x1a8) = uVar24;
    }
    else if (iVar4 == 1) {
      iVar15 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(*(int *)(param_1 + 0x80ac) + 0x1a8) = 0x180;
      if (iVar15 == 1) {
        local_c4 = (*(int *)(param_1 + 0x20) + 1) * 4;
        if (0 < local_c4) {
          iVar15 = *(int *)(param_1 + 0x18);
          if (0 < iVar15) goto LAB_00277b10;
          if (0x1f < local_c4) goto LAB_00278138;
        }
LAB_00277b7a:
        uVar8 = *(uint *)(param_1 + 0x450);
        pbVar5 = local_a8 + local_c4;
        do {
          uVar17 = uVar8 & 7;
          uVar9 = uVar8 + 4;
          uVar18 = *(uint *)(local_d8 + (uVar8 >> 3));
          uVar8 = uVar9;
          if (local_d4 <= uVar9) {
            uVar8 = local_d4;
          }
          *(uint *)(param_1 + 0x450) = uVar8;
          pbVar13 = pbVar5 + 1;
          *pbVar5 = (byte)(((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                             (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar17) >> 0x1c);
          pbVar5 = pbVar13;
        } while (local_88 != pbVar13);
        if ((0 < local_c4) && (iVar15 = *(int *)(param_1 + 0x18), 0 < iVar15)) {
LAB_00277bbc:
          pcVar14 = (char *)((int)&local_ac + 3);
          pbVar5 = local_68;
          do {
            while( true ) {
              pcVar1 = pcVar14 + 1;
              if (*pcVar1 != '\0') {
                uVar18 = *(uint *)(param_1 + 0x450);
                uVar9 = *(uint *)(local_d8 + (uVar18 >> 3));
                uVar8 = uVar18 + 6;
                if (local_d4 <= uVar18 + 6) {
                  uVar8 = local_d4;
                }
                *(uint *)(param_1 + 0x450) = uVar8;
                *pbVar5 = (byte)(((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                   (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar18 & 7)) >>
                                0x1a);
              }
              if ((iVar15 != 1) && (pcVar14[0x21] != '\0')) break;
              pcVar10 = pcVar14 + (2 - (int)local_a8);
              pcVar14 = pcVar1;
              pbVar5 = pbVar5 + 1;
              if (local_c4 <= (int)pcVar10) goto LAB_00277d10;
            }
            uVar18 = *(uint *)(param_1 + 0x450);
            pcVar10 = pcVar14 + (2 - (int)local_a8);
            uVar9 = *(uint *)(local_d8 + (uVar18 >> 3));
            uVar8 = uVar18 + 6;
            if (local_d4 <= uVar18 + 6) {
              uVar8 = local_d4;
            }
            *(uint *)(param_1 + 0x450) = uVar8;
            pbVar5[0x20] = (byte)(((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                    (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar18 & 7)) >>
                                 0x1a);
            pcVar14 = pcVar1;
            pbVar5 = pbVar5 + 1;
          } while ((int)pcVar10 < local_c4);
LAB_00277d10:
          if (0x1f < local_c4) goto LAB_00277d8a;
        }
        pbVar5 = local_68 + local_c4;
        iVar15 = local_c4;
        pbVar13 = local_a8 + local_c4;
        do {
          while (*pbVar13 == 0) {
            iVar15 = iVar15 + 1;
            pbVar5 = pbVar5 + 1;
            pbVar13 = pbVar13 + 1;
            if (iVar15 == 0x20) goto LAB_00277d8a;
          }
          uVar18 = *(uint *)(param_1 + 0x450);
          iVar15 = iVar15 + 1;
          uVar8 = uVar18 + 6;
          if (local_d4 <= uVar18 + 6) {
            uVar8 = local_d4;
          }
          uVar21 = *(uint *)(local_d8 + (uVar18 >> 3));
          *(uint *)(param_1 + 0x450) = uVar8;
          uVar17 = *(uint *)(local_d8 + (uVar8 >> 3));
          uVar9 = uVar8 + 6;
          if (local_d4 <= uVar8 + 6) {
            uVar9 = local_d4;
          }
          *(uint *)(param_1 + 0x450) = uVar9;
          *pbVar5 = (byte)(((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                             (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar18 & 7)) >> 0x1a
                          );
          pbVar5[0x20] = (byte)(((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                  (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar8 & 7)) >>
                               0x1a);
          pbVar5 = pbVar5 + 1;
          pbVar13 = pbVar13 + 1;
        } while (iVar15 != 0x20);
      }
      else {
        iVar15 = *(int *)(param_1 + 0x18);
        local_c4 = 0x20;
        if (0 < iVar15) {
LAB_00277b10:
          pbVar5 = (byte *)((int)&local_ac + 3);
          do {
            uVar9 = *(uint *)(param_1 + 0x450);
            uVar18 = *(uint *)(local_d8 + (uVar9 >> 3));
            uVar8 = uVar9 + 4;
            if (local_d4 <= uVar9 + 4) {
              uVar8 = local_d4;
            }
            *(uint *)(param_1 + 0x450) = uVar8;
            pbVar5[1] = (byte)(((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                 (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar9 & 7)) >>
                              0x1c);
            if (iVar15 != 1) {
              uVar9 = *(uint *)(local_d8 + (uVar8 >> 3));
              uVar18 = uVar8 + 4;
              if (local_d4 <= uVar8 + 4) {
                uVar18 = local_d4;
              }
              *(uint *)(param_1 + 0x450) = uVar18;
              pbVar5[0x21] = (byte)(((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                      (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar8 & 7))
                                   >> 0x1c);
            }
            pbVar13 = pbVar5 + (2 - (int)local_a8);
            pbVar5 = pbVar5 + 1;
          } while ((int)pbVar13 < local_c4);
          if (local_c4 < 0x20) goto LAB_00277b7a;
LAB_00278138:
          if (iVar15 < 1) goto LAB_00277d8a;
          goto LAB_00277bbc;
        }
      }
LAB_00277d8a:
      local_c8 = (undefined4 *)(param_1 + 0x24a0);
      local_ac = local_c4 * 4;
      do {
        if (local_c4 < 1) {
LAB_00277f92:
          pbVar13 = local_68 + local_c4;
          local_e8 = (byte *)(local_c8 + local_c4 + 0x480);
          local_e4 = local_c8 + local_c4;
          pbVar5 = local_a8 + local_c4;
          do {
            pbVar20 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            if (uVar8 == 0) {
              *local_e4 = 0;
              local_e8[0] = 0;
              local_e8[1] = 0;
              local_e8[2] = 0;
              local_e8[3] = 0;
            }
            else {
              uVar21 = *(uint *)(param_1 + 0x450);
              iVar15 = (uVar8 - 1) * 3;
              uVar18 = uVar8 + 1 + uVar21;
              uVar17 = *(uint *)(local_d8 + (uVar21 >> 3));
              uVar9 = uVar8 + (*(ushort *)(&DAT_00870bfc + (uint)pbVar13[0x20] * 2) >> 2);
              uVar22 = uVar8 + (*(ushort *)(&DAT_00870bfc + (uint)*pbVar13 * 2) >> 2);
              uVar19 = uVar22 - 1;
              iVar4 = (-1 << uVar8) + 1 +
                      (((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar21 & 7)) >>
                      (0x20 - (uVar8 + 1) & 0xff));
              iVar7 = *(int *)(&DAT_00870c7c +
                              (iVar15 + (*(ushort *)(&DAT_00870bfc + (uint)pbVar13[0x20] * 2) & 3))
                              * 4);
              uVar8 = uVar9 - 1;
              lVar2 = (longlong)
                      *(int *)(&DAT_00870c7c +
                              ((*(ushort *)(&DAT_00870bfc + (uint)*pbVar13 * 2) & 3) + iVar15) * 4)
                      * (longlong)iVar4 +
                      CONCAT44(0 << (uVar19 & 0xff) | 1 << (uVar22 - 0x21 & 0xff) |
                               1U >> (0x20 - uVar19 & 0xff),1 << (uVar19 & 0xff));
              iVar15 = (int)((ulonglong)lVar2 >> 0x20);
              if (local_d4 <= uVar18) {
                uVar18 = local_d4;
              }
              *(uint *)(param_1 + 0x450) = uVar18;
              uVar18 = uVar22 - 0x20;
              bVar23 = -1 < (int)uVar18;
              lVar3 = (longlong)iVar7 * (longlong)iVar4 +
                      CONCAT44(0 << (uVar8 & 0xff) | 1 << (uVar9 - 0x21 & 0xff) |
                               1U >> (0x20 - uVar8 & 0xff),1 << (uVar8 & 0xff));
              iVar4 = (int)((ulonglong)lVar3 >> 0x20);
              if (bVar23) {
                uVar18 = iVar15 >> (uVar18 & 0xff);
              }
              uVar8 = (uint)lVar2 >> (uVar22 & 0xff) | iVar15 << (0x20 - uVar22 & 0xff);
              if (bVar23) {
                uVar8 = uVar8 | uVar18;
              }
              uVar18 = (uint)lVar3 >> (uVar9 & 0xff) | iVar4 << (0x20 - uVar9 & 0xff);
              if (-1 < (int)(uVar9 - 0x20)) {
                uVar18 = uVar18 | iVar4 >> (uVar9 - 0x20 & 0xff);
              }
              uVar24 = VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
              uVar25 = VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
              *local_e4 = uVar24;
              *(undefined4 *)local_e8 = uVar25;
            }
            pbVar13 = pbVar13 + 1;
            local_e4 = local_e4 + 1;
            local_e8 = (byte *)((int)local_e8 + 4);
            pbVar5 = pbVar20;
          } while (local_88 != pbVar20);
        }
        else {
          iVar15 = *(int *)(param_1 + 0x18);
          if (0 < iVar15) {
            pbVar5 = local_68;
            pbVar13 = pbVar5 + local_c4;
            puVar6 = local_c8 + 0x480;
            local_e4 = local_c8;
            local_e8 = (byte *)((int)&local_ac + 3);
            do {
              uVar24 = 0;
              uVar8 = (uint)local_e8[1];
              if (uVar8 != 0) {
                uVar9 = *(uint *)(local_d8 + (*(uint *)(param_1 + 0x450) >> 3));
                uVar18 = uVar8 + (*(ushort *)(&DAT_00870bfc + (uint)*pbVar5 * 2) >> 2);
                uVar17 = uVar18 - 1;
                lVar2 = (longlong)
                        *(int *)(&DAT_00870c7c +
                                ((uVar8 - 1) * 3 +
                                (*(ushort *)(&DAT_00870bfc + (uint)*pbVar5 * 2) & 3)) * 4) *
                        (longlong)
                        (int)((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                               (*(uint *)(param_1 + 0x450) & 7)) >> (0x20 - (uVar8 + 1) & 0xff)) +
                             (-1 << uVar8) + 1) +
                        CONCAT44(0 << (uVar17 & 0xff) | 1 << (uVar18 - 0x21 & 0xff) |
                                 1U >> (0x20 - uVar17 & 0xff),1 << (uVar17 & 0xff));
                iVar4 = (int)((ulonglong)lVar2 >> 0x20);
                uVar8 = uVar8 + 1 + *(int *)(param_1 + 0x450);
                if (local_d4 <= uVar8) {
                  uVar8 = local_d4;
                }
                *(uint *)(param_1 + 0x450) = uVar8;
                uVar8 = (uint)lVar2 >> (uVar18 & 0xff) | iVar4 << (0x20 - uVar18 & 0xff);
                if (-1 < (int)(uVar18 - 0x20)) {
                  uVar8 = uVar8 | iVar4 >> (uVar18 - 0x20 & 0xff);
                }
                uVar24 = VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
              }
              *local_e4 = uVar24;
              local_e4 = local_e4 + 1;
              if (iVar15 != 1) {
                uVar24 = 0;
                uVar8 = (uint)local_e8[0x21];
                if (uVar8 != 0) {
                  uVar17 = *(uint *)(local_d8 + (*(uint *)(param_1 + 0x450) >> 3));
                  uVar9 = uVar8 + (*(ushort *)(&DAT_00870bfc + (uint)pbVar5[0x20] * 2) >> 2);
                  uVar18 = uVar9 - 1;
                  lVar2 = (longlong)
                          *(int *)(&DAT_00870c7c +
                                  ((uVar8 - 1) * 3 +
                                  (*(ushort *)(&DAT_00870bfc + (uint)pbVar5[0x20] * 2) & 3)) * 4) *
                          (longlong)
                          (int)((((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                   (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) <<
                                 (*(uint *)(param_1 + 0x450) & 7)) >> (0x20 - (uVar8 + 1) & 0xff)) +
                               (-1 << uVar8) + 1) +
                          CONCAT44(0 << (uVar18 & 0xff) | 1 << (uVar9 - 0x21 & 0xff) |
                                   1U >> (0x20 - uVar18 & 0xff),1 << (uVar18 & 0xff));
                  iVar4 = (int)((ulonglong)lVar2 >> 0x20);
                  uVar8 = uVar8 + 1 + *(int *)(param_1 + 0x450);
                  if (local_d4 <= uVar8) {
                    uVar8 = local_d4;
                  }
                  *(uint *)(param_1 + 0x450) = uVar8;
                  uVar8 = (uint)lVar2 >> (uVar9 & 0xff) | iVar4 << (0x20 - uVar9 & 0xff);
                  if (-1 < (int)(uVar9 - 0x20)) {
                    uVar8 = uVar8 | iVar4 >> (uVar9 - 0x20 & 0xff);
                  }
                  uVar24 = VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
                }
                *puVar6 = uVar24;
              }
              pbVar5 = pbVar5 + 1;
              puVar6 = puVar6 + 1;
              local_e8 = local_e8 + 1;
            } while (pbVar13 != pbVar5);
          }
          if (local_c4 < 0x20) goto LAB_00277f92;
        }
        local_c8 = local_c8 + 0x20;
      } while ((undefined4 *)(param_1 + 0x2aa0) != local_c8);
      local_d8 = 0xc;
      goto LAB_00277a04;
    }
    local_d8 = FUN_002759e0(param_1);
    *(undefined4 *)(param_1 + 0x440) = 0;
    if (*(int *)(param_1 + 0x45c) != 0) {
      uVar8 = *(uint *)(param_1 + 0x450);
      if ((-uVar8 & 7) != 0) {
        uVar8 = (-uVar8 & 7) + uVar8;
        if (*(uint *)(param_1 + 0x458) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x458);
        }
        *(uint *)(param_1 + 0x450) = uVar8;
      }
      uVar18 = (int)(*(int *)(param_1 + 0x454) - uVar8) >> 3;
      if (uVar18 < 0x201) {
        memmove((void *)(param_1 + 0x28),(void *)(*(int *)(param_1 + 0x448) + ((int)uVar8 >> 3)),
                uVar18);
        *(uint *)(param_1 + 0x440) = uVar18;
      }
      else {
        av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"invalid old backstep %d\n",uVar18);
      }
      *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
      *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
      *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
      *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
    uVar8 = *(uint *)(param_1 + 0x450);
    if ((-uVar8 & 7) != 0) {
      uVar8 = uVar8 + (-uVar8 & 7);
      if (*(uint *)(param_1 + 0x458) <= uVar8) {
        uVar8 = *(uint *)(param_1 + 0x458);
      }
      *(uint *)(param_1 + 0x450) = uVar8;
    }
    __n = (int)(*(int *)(param_1 + 0x454) - uVar8) >> 3;
    if (0x200 < __n || local_d8 < 0) {
      if ((int)__n < 0) {
        av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"invalid new backstep %d\n",__n);
      }
      if (0x203 < param_4) {
        param_4 = 0x204;
      }
      __n = param_4 - 4;
    }
    memcpy((void *)(*(int *)(param_1 + 0x440) + param_1 + 0x28),
           (void *)(*(int *)(param_1 + 0x448) + (iVar15 - __n)),__n);
    *(size_t *)(param_1 + 0x440) = *(int *)(param_1 + 0x440) + __n;
  }
  if (local_d8 < 0) {
    return local_d8;
  }
LAB_00277a04:
  local_bc = param_2;
  if (param_2 == (int *)0x0) {
    iVar15 = *(int *)(param_1 + 0x80cc);
    if (iVar15 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->frame","libavcodec/mpegaudiodec_template.c",
             0x655);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar4 = *(int *)(param_1 + 0x80ac);
    *(undefined4 *)(iVar15 + 0x4c) = *(undefined4 *)(iVar4 + 0x1a8);
    iVar15 = FUN_00340694(iVar4,iVar15,0);
    if (iVar15 < 0) {
      return iVar15;
    }
    local_bc = *(int **)(*(int *)(param_1 + 0x80cc) + 0x40);
  }
  pbVar5 = *(byte **)(param_1 + 0x18);
  if (0 < (int)pbVar5) {
    iVar7 = param_1 + 0x480;
    iVar4 = param_1 + 0x2480;
    iVar15 = param_1 + 0x24a0 + local_d8 * 0x80;
    local_dc = 0;
    local_e8 = pbVar5;
    do {
      pbVar5 = local_e8;
      if (*(int *)(*(int *)(param_1 + 0x80ac) + 0x1a4) == 8) {
        iVar16 = local_bc[local_dc];
        local_e8 = (byte *)0x1;
      }
      else {
        iVar16 = *local_bc + local_dc * 4;
      }
      if (local_d8 != 0) {
        iVar11 = iVar15 + local_d8 * -0x80;
        do {
          iVar12 = iVar11 + 0x80;
          FUN_00279e18(param_1 + 0x80b0,iVar7,iVar4,&DAT_00ac6420,param_1 + 0x80a4,iVar16,local_e8,
                       iVar11);
          iVar16 = iVar16 + (int)local_e8 * 0x80;
          iVar11 = iVar12;
        } while (iVar15 != iVar12);
        pbVar5 = *(byte **)(param_1 + 0x18);
      }
      iVar7 = iVar7 + 0x1000;
      iVar4 = iVar4 + 4;
      iVar15 = iVar15 + 0x1200;
      local_dc = local_dc + 1;
      local_e8 = pbVar5;
    } while (local_dc < (int)pbVar5);
  }
  return local_d8 * (int)pbVar5 * 0x80;
}
