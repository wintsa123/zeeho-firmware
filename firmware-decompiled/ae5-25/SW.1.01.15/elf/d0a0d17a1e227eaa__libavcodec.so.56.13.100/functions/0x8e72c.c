// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "coded coeff pattern damaged "，并访问全局量 DAT_005ee804，根据条件分支处理。
// 名称：FUN_0008e72c
// 地址：0x8e72c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0008e72c(int *param_1,short *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  bool bVar21;

  (*(code *)param_1[2])(param_2);
  iVar5 = DAT_005ee804;
  iVar17 = DAT_005ee6f4;
  iVar20 = DAT_005ee5e4;
  iVar19 = DAT_005ee4d4;
  iVar9 = DAT_005ee3c4;
  iVar8 = *param_1;
  if (*(int *)(iVar8 + 0x30) != 0x20) {
    psVar6 = param_2 + 0x180;
    uVar7 = param_1[0x2c];
    iVar9 = param_1[0x28];
    do {
      uVar11 = param_1[0x2a];
      uVar16 = uVar11 + 4;
      if (uVar7 <= uVar11 + 4) {
        uVar16 = uVar7;
      }
      uVar12 = *(uint *)(iVar9 + (uVar11 >> 3));
      param_1[0x2a] = uVar16;
      uVar15 = *(uint *)(iVar9 + (uVar16 >> 3));
      uVar4 = uVar16 + 8;
      if (uVar7 <= uVar16 + 8) {
        uVar4 = uVar7;
      }
      param_1[0x2a] = uVar4;
      *param_2 = (ushort)(byte)(&DAT_0045dd88)
                               [((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                  (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar16 & 7)) >>
                                0x18] << 3;
      uVar16 = *(uint *)(iVar9 + (uVar4 >> 3));
      bVar2 = (&DAT_0045dd88)
              [(((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (uVar11 & 7)) >> 0x1c) * 0x10];
      uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                uVar16 >> 0x18) << (uVar4 & 7)) >> 0x1a;
      iVar17 = (int)*(short *)(iVar19 + uVar16 * 4);
      uVar4 = uVar4 + (int)*(short *)(iVar19 + uVar16 * 4 + 2);
      if (uVar7 <= uVar4) {
        uVar4 = uVar7;
      }
      param_1[0x2a] = uVar4;
      if (iVar17 != 0) {
        if (iVar17 << 0x1d < 0) {
          uVar16 = *(uint *)(iVar9 + (uVar4 >> 3));
          uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << (uVar4 & 7)) >> 0x16;
          iVar8 = (int)*(short *)(iVar5 + uVar16 * 4);
          uVar4 = uVar4 + (int)*(short *)(iVar5 + uVar16 * 4 + 2);
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
          bVar21 = iVar8 == 0x1f;
          if (!bVar21) {
            iVar8 = iVar8 + -0x1f;
          }
          param_1[0x2a] = uVar4;
          if (bVar21) {
            uVar11 = *(uint *)(iVar9 + (uVar4 >> 3));
            uVar16 = uVar4 + 8;
            if (uVar7 <= uVar4 + 8) {
              uVar16 = uVar7;
            }
            param_1[0x2a] = uVar16;
            iVar8 = (int)(char)(&DAT_0045dd88)
                               [((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                  (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar4 & 7)) >>
                                0x18];
          }
          param_2[*(byte *)((int)param_1 + 0xb9)] =
               (short)((int)(iVar8 * (uint)*(ushort *)((int)param_1 + 0x452)) >> 4);
        }
        if (iVar17 << 0x1e < 0) {
          uVar16 = param_1[0x2a];
          uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
          iVar8 = (int)*(short *)(iVar5 + uVar11 * 4);
          uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
          if (uVar7 <= uVar16) {
            uVar16 = uVar7;
          }
          bVar21 = iVar8 == 0x1f;
          if (!bVar21) {
            iVar8 = iVar8 + -0x1f;
          }
          param_1[0x2a] = uVar16;
          if (bVar21) {
            uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = uVar16 + 8;
            if (uVar7 <= uVar16 + 8) {
              uVar11 = uVar7;
            }
            param_1[0x2a] = uVar11;
            iVar8 = (int)(char)(&DAT_0045dd88)
                               [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                  (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7)) >>
                                0x18];
          }
          param_2[*(byte *)((int)param_1 + 0xba)] =
               (short)((int)(iVar8 * (uint)*(ushort *)(param_1 + 0x115)) >> 4);
        }
        if (iVar17 << 0x1f < 0) {
          uVar16 = param_1[0x2a];
          uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
          iVar17 = (int)*(short *)(iVar5 + uVar11 * 4);
          uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
          if (uVar7 <= uVar16) {
            uVar16 = uVar7;
          }
          bVar21 = iVar17 == 0x1f;
          if (!bVar21) {
            iVar17 = iVar17 + -0x1f;
          }
          param_1[0x2a] = uVar16;
          if (bVar21) {
            uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = uVar16 + 8;
            if (uVar7 <= uVar16 + 8) {
              uVar11 = uVar7;
            }
            param_1[0x2a] = uVar11;
            iVar17 = (int)(char)(&DAT_0045dd88)
                                [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                   (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7)) >>
                                 0x18];
          }
          param_2[*(byte *)((int)param_1 + 0xbb)] =
               (short)((int)(iVar17 * (uint)*(ushort *)((int)param_1 + 0x456)) >> 4);
        }
      }
      if (bVar2 != 0) {
        piVar13 = param_1;
        piVar18 = param_1;
        do {
          while( true ) {
            uVar16 = param_1[0x2a];
            uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar16 & 7)) >> 0x1a;
            uVar3 = *(ushort *)(iVar20 + uVar11 * 4);
            uVar16 = uVar16 + (int)*(short *)(iVar20 + uVar11 * 4 + 2);
            if (uVar7 <= uVar16) {
              uVar16 = uVar7;
            }
            param_1[0x2a] = uVar16;
            if (uVar3 != 0) break;
LAB_0008e832:
            piVar13 = piVar13 + 1;
            piVar18 = piVar18 + 2;
            if (param_1 + (short)(ushort)bVar2 == piVar13) goto LAB_0008e9bc;
          }
          if ((uVar3 & 8) != 0) {
            uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
            iVar17 = (int)*(short *)(iVar5 + uVar11 * 4);
            uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
            if (uVar7 <= uVar16) {
              uVar16 = uVar7;
            }
            bVar21 = iVar17 == 0x1f;
            if (!bVar21) {
              iVar17 = iVar17 + -0x1f;
            }
            param_1[0x2a] = uVar16;
            if (bVar21) {
              uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
              uVar11 = uVar16 + 8;
              if (uVar7 <= uVar16 + 8) {
                uVar11 = uVar7;
              }
              param_1[0x2a] = uVar11;
              iVar17 = (int)(char)(&DAT_0045dd88)
                                  [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                     (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7))
                                   >> 0x18];
            }
            param_2[*(byte *)(piVar13 + 0x2f)] =
                 (short)((int)(iVar17 * (uint)*(ushort *)(piVar18 + 0x116)) >> 4);
          }
          if ((uVar3 & 4) != 0) {
            uVar16 = param_1[0x2a];
            uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
            iVar17 = (int)*(short *)(iVar5 + uVar11 * 4);
            uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
            if (uVar7 <= uVar16) {
              uVar16 = uVar7;
            }
            bVar21 = iVar17 == 0x1f;
            if (!bVar21) {
              iVar17 = iVar17 + -0x1f;
            }
            param_1[0x2a] = uVar16;
            if (bVar21) {
              uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
              uVar11 = uVar16 + 8;
              if (uVar7 <= uVar16 + 8) {
                uVar11 = uVar7;
              }
              param_1[0x2a] = uVar11;
              iVar17 = (int)(char)(&DAT_0045dd88)
                                  [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                     (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7))
                                   >> 0x18];
            }
            param_2[*(byte *)((int)piVar13 + 0xbd)] =
                 (short)((int)(iVar17 * (uint)*(ushort *)((int)piVar18 + 0x45a)) >> 4);
          }
          if ((uVar3 & 2) != 0) {
            uVar16 = param_1[0x2a];
            uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
            iVar17 = (int)*(short *)(iVar5 + uVar11 * 4);
            uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
            if (uVar7 <= uVar16) {
              uVar16 = uVar7;
            }
            bVar21 = iVar17 == 0x1f;
            if (!bVar21) {
              iVar17 = iVar17 + -0x1f;
            }
            param_1[0x2a] = uVar16;
            if (bVar21) {
              uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
              uVar11 = uVar16 + 8;
              if (uVar7 <= uVar16 + 8) {
                uVar11 = uVar7;
              }
              param_1[0x2a] = uVar11;
              iVar17 = (int)(char)(&DAT_0045dd88)
                                  [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                     (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7))
                                   >> 0x18];
            }
            param_2[*(byte *)((int)piVar13 + 0xbe)] =
                 (short)((int)(iVar17 * (uint)*(ushort *)(piVar18 + 0x117)) >> 4);
          }
          if ((uVar3 & 1) == 0) goto LAB_0008e832;
          uVar16 = param_1[0x2a];
          uVar11 = *(uint *)(iVar9 + (uVar16 >> 3));
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar16 & 7)) >> 0x16;
          iVar17 = (int)*(short *)(iVar5 + uVar11 * 4);
          uVar16 = uVar16 + (int)*(short *)(iVar5 + uVar11 * 4 + 2);
          if (uVar7 <= uVar16) {
            uVar16 = uVar7;
          }
          bVar21 = iVar17 == 0x1f;
          if (!bVar21) {
            iVar17 = iVar17 + -0x1f;
          }
          param_1[0x2a] = uVar16;
          if (bVar21) {
            uVar4 = *(uint *)(iVar9 + (uVar16 >> 3));
            uVar11 = uVar16 + 8;
            if (uVar7 <= uVar16 + 8) {
              uVar11 = uVar7;
            }
            param_1[0x2a] = uVar11;
            iVar17 = (int)(char)(&DAT_0045dd88)
                                [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                   (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar16 & 7)) >>
                                 0x18];
          }
          puVar1 = (ushort *)((int)piVar18 + 0x45e);
          piVar14 = piVar13 + 1;
          piVar18 = piVar18 + 2;
          param_2[*(byte *)((int)piVar13 + 0xbf)] = (short)((int)(iVar17 * (uint)*puVar1) >> 4);
          piVar13 = piVar14;
        } while (param_1 + (short)(ushort)bVar2 != piVar14);
      }
LAB_0008e9bc:
      param_2 = param_2 + 0x40;
      if (psVar6 == param_2) {
        return 0;
      }
    } while( true );
  }
  psVar6 = param_2 + 0x180;
  uVar16 = param_1[0x2c];
  iVar19 = param_1[0x28];
  uVar7 = param_1[0x2a];
LAB_0008eb74:
  uVar11 = uVar7 & 7;
  uVar12 = uVar7 + 8;
  uVar4 = *(uint *)(iVar19 + (uVar7 >> 3));
  iVar20 = 1;
  uVar7 = uVar12;
  if (uVar16 <= uVar12) {
    uVar7 = uVar16;
  }
  param_1[0x2a] = uVar7;
  *param_2 = (short)((((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18) << uVar11) >> 0x18) << 3);
  piVar13 = param_1;
  piVar18 = param_1;
  do {
    uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
    uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar7 & 7)) >> 0x1a;
    iVar5 = (int)*(short *)(iVar9 + uVar11 * 4);
    uVar7 = (int)*(short *)(iVar9 + uVar11 * 4 + 2) + uVar7;
    if (uVar16 <= uVar7) {
      uVar7 = uVar16;
    }
    param_1[0x2a] = uVar7;
    if (iVar5 == 0) {
      if (iVar20 == 0xb) break;
    }
    else {
      if (iVar5 == 0x10) break;
      if (9 < iVar20 + -1 || iVar5 < 0) {
        av_log(iVar8,0x10,"coded coeff pattern damaged\n");
        return 0xffffffff;
      }
      if (iVar5 << 0x1c < 0) {
        uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar7 & 7)) >> 0x1a;
        iVar10 = (int)*(short *)(iVar17 + uVar11 * 4);
        uVar7 = (int)*(short *)(iVar17 + uVar11 * 4 + 2) + uVar7;
        if (uVar16 <= uVar7) {
          uVar7 = uVar16;
        }
        bVar21 = iVar10 == 3;
        if (!bVar21) {
          iVar10 = iVar10 + -3;
        }
        param_1[0x2a] = uVar7;
        if (bVar21) {
          uVar12 = uVar7 & 7;
          uVar11 = uVar7 + 8;
          uVar4 = *(uint *)(iVar19 + (uVar7 >> 3));
          uVar7 = uVar11;
          if (uVar16 <= uVar11) {
            uVar7 = uVar16;
          }
          param_1[0x2a] = uVar7;
          iVar10 = (int)((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << uVar12) >> 0x18;
        }
        param_2[*(byte *)(piVar13 + 0x2e)] =
             (short)((int)(iVar10 * (uint)*(ushort *)(piVar18 + 0x114)) >> 4);
      }
      if (iVar5 << 0x1d < 0) {
        uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar7 & 7)) >> 0x1a;
        iVar10 = (int)*(short *)(iVar17 + uVar11 * 4);
        uVar7 = uVar7 + (int)*(short *)(iVar17 + uVar11 * 4 + 2);
        if (uVar16 <= uVar7) {
          uVar7 = uVar16;
        }
        bVar21 = iVar10 == 3;
        if (!bVar21) {
          iVar10 = iVar10 + -3;
        }
        param_1[0x2a] = uVar7;
        if (bVar21) {
          uVar12 = uVar7 & 7;
          uVar11 = uVar7 + 8;
          uVar4 = *(uint *)(iVar19 + (uVar7 >> 3));
          uVar7 = uVar11;
          if (uVar16 <= uVar11) {
            uVar7 = uVar16;
          }
          param_1[0x2a] = uVar7;
          iVar10 = (int)((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << uVar12) >> 0x18;
        }
        param_2[*(byte *)((int)piVar13 + 0xb9)] =
             (short)((int)(iVar10 * (uint)*(ushort *)((int)piVar18 + 0x452)) >> 4);
      }
      if (iVar5 << 0x1e < 0) {
        uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar7 & 7)) >> 0x1a;
        iVar10 = (int)*(short *)(iVar17 + uVar11 * 4);
        uVar7 = uVar7 + (int)*(short *)(iVar17 + uVar11 * 4 + 2);
        if (uVar16 <= uVar7) {
          uVar7 = uVar16;
        }
        bVar21 = iVar10 == 3;
        if (!bVar21) {
          iVar10 = iVar10 + -3;
        }
        param_1[0x2a] = uVar7;
        if (bVar21) {
          uVar12 = uVar7 & 7;
          uVar11 = uVar7 + 8;
          uVar4 = *(uint *)(iVar19 + (uVar7 >> 3));
          uVar7 = uVar11;
          if (uVar16 <= uVar11) {
            uVar7 = uVar16;
          }
          param_1[0x2a] = uVar7;
          iVar10 = (int)((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << uVar12) >> 0x18;
        }
        param_2[*(byte *)((int)piVar13 + 0xba)] =
             (short)((int)(iVar10 * (uint)*(ushort *)(piVar18 + 0x115)) >> 4);
      }
      if (iVar5 << 0x1f < 0) {
        uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar7 & 7)) >> 0x1a;
        iVar5 = (int)*(short *)(iVar17 + uVar11 * 4);
        uVar7 = uVar7 + (int)*(short *)(iVar17 + uVar11 * 4 + 2);
        if (uVar16 <= uVar7) {
          uVar7 = uVar16;
        }
        bVar21 = iVar5 == 3;
        if (!bVar21) {
          iVar5 = iVar5 + -3;
        }
        param_1[0x2a] = uVar7;
        if (bVar21) {
          uVar12 = uVar7 & 7;
          uVar4 = uVar7 + 8;
          uVar11 = *(uint *)(iVar19 + (uVar7 >> 3));
          uVar7 = uVar4;
          if (uVar16 <= uVar4) {
            uVar7 = uVar16;
          }
          param_1[0x2a] = uVar7;
          iVar5 = (int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar12) >> 0x18;
        }
        param_2[*(byte *)((int)piVar13 + 0xbb)] =
             (short)((int)(iVar5 * (uint)*(ushort *)((int)piVar18 + 0x456)) >> 4);
      }
    }
    iVar20 = iVar20 + 1;
    piVar18 = piVar18 + 2;
    piVar13 = piVar13 + 1;
  } while( true );
  param_2 = param_2 + 0x40;
  if (param_2 == psVar6) {
    return 0;
  }
  goto LAB_0008eb74;
}
