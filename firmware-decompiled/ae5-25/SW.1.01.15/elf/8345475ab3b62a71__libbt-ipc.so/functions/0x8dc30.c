// 功能：二倍抽取并转换为 16 位：用四条全通支路滤波、相加后输出半长带饱和样本。
// 名称：WebRtcSpl_DownBy2IntToShort
// 地址：0x8dc30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_DownBy2IntToShort(int*, int, short*, int*) */

void WebRtcSpl_DownBy2IntToShort(int *param_1,int param_2,short *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  short *psVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  short *psVar22;
  longlong lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 in_q14 [16];
  undefined1 in_q15 [16];

  iVar9 = param_2 >> 1;
  if (0 < iVar9) {
    iVar7 = 0;
    do {
      iVar19 = ((param_1[iVar7 * 2] - param_4[1]) + 0x2000 >> 0xe) * 0xbea + *param_4;
      iVar15 = iVar19 - param_4[2];
      iVar16 = ((iVar15 >> 0xe) - (iVar15 >> 0x1f)) * 0x2498 + param_4[1];
      iVar15 = iVar16 - param_4[3];
      iVar15 = ((iVar15 >> 0xe) - (iVar15 >> 0x1f)) * 0x3ad7 + param_4[2];
      *param_4 = param_1[iVar7 * 2];
      param_4[1] = iVar19;
      param_4[2] = iVar16;
      param_4[3] = iVar15;
      param_1[iVar7 * 2] = iVar15 >> 1;
      iVar7 = iVar7 + 1;
    } while (iVar9 != iVar7);
    piVar10 = param_1;
    do {
      piVar17 = piVar10 + 2;
      iVar16 = ((piVar10[1] - param_4[5]) + 0x2000 >> 0xe) * 0x335 + param_4[4];
      iVar7 = iVar16 - param_4[6];
      iVar15 = ((iVar7 >> 0xe) - (iVar7 >> 0x1f)) * 0x17de + param_4[5];
      iVar7 = iVar15 - param_4[7];
      iVar7 = ((iVar7 >> 0xe) - (iVar7 >> 0x1f)) * 0x305e + param_4[6];
      param_4[4] = piVar10[1];
      param_4[5] = iVar16;
      param_4[6] = iVar15;
      param_4[7] = iVar7;
      piVar10[1] = iVar7 >> 1;
      piVar10 = piVar17;
    } while (piVar17 != param_1 + iVar9 * 2);
    uVar14 = (iVar9 - 1U >> 1) + 1;
    if (iVar9 - 1U < 0xe) {
      iVar7 = 0;
    }
    else {
      auVar25._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar25._0_8_ = 0x7fff00007fff;
      auVar24 = ~*(undefined1 (*) [16])(auVar25 << 0x40 | auVar25);
      auVar26._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar26._0_8_ = 0x7fff00007fff;
      auVar25 = *(undefined1 (*) [16])(auVar26 << 0x40 | auVar26);
      psVar13 = param_3 + (uVar14 >> 3) * 0x10;
      psVar18 = param_3;
      piVar10 = param_1;
      do {
        piVar8 = piVar10 + 0x10;
        piVar17 = (int *)0x330;
        piVar1 = (int *)0x340;
        piVar2 = (int *)0x350;
        piVar3 = (int *)0x360;
        lVar23 = 2;
        piVar20 = piVar10;
        piVar11 = piVar10;
        while( true ) {
          *piVar17 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar1 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar2 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar3 = *piVar11;
          piVar11 = piVar11 + 1;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          piVar17 = piVar17 + 1;
          piVar1 = piVar1 + 1;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
        piVar11 = piVar10 + 8;
        piVar12 = piVar20 + 0x18;
        piVar10 = piVar20 + 0x20;
        piVar17 = (int *)0x3b0;
        piVar1 = (int *)0x3c0;
        piVar2 = (int *)0x3d0;
        piVar3 = (int *)0x3e0;
        lVar23 = 2;
        while( true ) {
          *piVar17 = *piVar8;
          piVar8 = piVar8 + 1;
          *piVar1 = *piVar8;
          piVar8 = piVar8 + 1;
          *piVar2 = *piVar8;
          piVar8 = piVar8 + 1;
          *piVar3 = *piVar8;
          piVar8 = piVar8 + 1;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          piVar17 = piVar17 + 1;
          piVar1 = piVar1 + 1;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
        piVar17 = (int *)0x338;
        piVar1 = (int *)0x348;
        piVar2 = (int *)0x358;
        piVar3 = (int *)&SUB_00000368;
        lVar23 = 2;
        while( true ) {
          *piVar17 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar1 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar2 = *piVar11;
          piVar11 = piVar11 + 1;
          *piVar3 = *piVar11;
          piVar11 = piVar11 + 1;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          piVar17 = piVar17 + 1;
          piVar1 = piVar1 + 1;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
        piVar17 = (int *)0x3b8;
        piVar1 = (int *)0x3c8;
        piVar2 = (int *)0x3d8;
        piVar3 = (int *)0x3e8;
        lVar23 = 2;
        while( true ) {
          *piVar17 = *piVar12;
          piVar12 = piVar12 + 1;
          *piVar1 = *piVar12;
          piVar12 = piVar12 + 1;
          *piVar2 = *piVar12;
          piVar12 = piVar12 + 1;
          *piVar3 = *piVar12;
          piVar12 = piVar12 + 1;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          piVar17 = piVar17 + 1;
          piVar1 = piVar1 + 1;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
        auVar27._8_8_ = unaff_d9;
        auVar27._0_8_ = unaff_d8;
        auVar28._8_8_ = unaff_d11;
        auVar28._0_8_ = unaff_d10;
        auVar29 = VectorAdd(auVar27,auVar28,4);
        auVar30._8_8_ = unaff_d13;
        auVar30._0_8_ = unaff_d12;
        auVar6._8_8_ = unaff_d15;
        auVar6._0_8_ = unaff_d14;
        auVar27 = VectorAdd(auVar30,auVar6,4);
        auVar28 = VectorAdd(in_q12,in_q13,4);
        auVar26 = VectorAdd(in_q14,in_q15,4);
        auVar30 = VectorSignedFixedToFloat(auVar29,0xf);
        auVar28 = VectorSignedFixedToFloat(auVar28,0xf);
        auVar26 = VectorSignedFixedToFloat(auVar26,0xf);
        auVar27 = VectorSignedFixedToFloat(auVar27,0xf);
        auVar28 = VectorMax(auVar28,auVar24,4,0);
        auVar30 = VectorMax(auVar30,auVar24,4,0);
        auVar26 = VectorMax(auVar26,auVar24,4,0);
        auVar27 = VectorMax(auVar27,auVar24,4,0);
        auVar28 = VectorMin(auVar28,auVar25,4,0);
        auVar30 = VectorMin(auVar30,auVar25,4,0);
        auVar26 = VectorMin(auVar26,auVar25,4,0);
        auVar27 = VectorMin(auVar27,auVar25,4,0);
        VectorCopyNarrow(auVar30,4);
        VectorCopyNarrow(auVar28,4);
        VectorCopyNarrow(auVar27,4);
        VectorCopyNarrow(auVar26,4);
        psVar4 = (short *)0x300;
        psVar5 = (short *)0x310;
        lVar23 = 4;
        psVar22 = param_3;
        while( true ) {
          *psVar22 = *psVar4;
          psVar22[1] = *psVar5;
          psVar22 = psVar22 + 2;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        }
        psVar4 = (short *)0x308;
        psVar5 = (short *)0x318;
        lVar23 = 4;
        while( true ) {
          *psVar22 = *psVar4;
          psVar22[1] = *psVar5;
          psVar22 = psVar22 + 2;
          lVar23 = lVar23 + -1;
          if (lVar23 == 0) break;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        }
        param_3 = param_3 + 0x10;
      } while (param_3 != psVar13);
      iVar7 = (uVar14 & 0xfffffff8) << 1;
      param_3 = psVar18;
      if ((uVar14 & 0xfffffff8) == uVar14) {
        return;
      }
    }
    iVar19 = iVar7 + 2;
    iVar16 = param_1[iVar7 * 2] + param_1[iVar7 * 2 + 1] >> 0xf;
    iVar15 = param_1[iVar7 * 2 + 2] + param_1[iVar7 * 2 + 3] >> 0xf;
    if (iVar16 < -0x8000) {
      iVar16 = -0x8000;
    }
    if (0x7ffe < iVar16) {
      iVar16 = 0x7fff;
    }
    param_3[iVar7] = (short)iVar16;
    if (iVar15 < -0x8000) {
      iVar15 = -0x8000;
    }
    if (0x7ffe < iVar15) {
      iVar15 = 0x7fff;
    }
    param_3[iVar7 + 1] = (short)iVar15;
    if (iVar19 < iVar9) {
      iVar21 = iVar7 + 4;
      iVar16 = param_1[iVar19 * 2 + 1] + param_1[iVar19 * 2] >> 0xf;
      iVar15 = param_1[iVar19 * 2 + 2] + param_1[iVar19 * 2 + 3] >> 0xf;
      if (iVar16 < -0x8000) {
        iVar16 = -0x8000;
      }
      if (0x7ffe < iVar16) {
        iVar16 = 0x7fff;
      }
      param_3[iVar19] = (short)iVar16;
      if (iVar15 < -0x8000) {
        iVar15 = -0x8000;
      }
      if (0x7ffe < iVar15) {
        iVar15 = 0x7fff;
      }
      param_3[iVar7 + 3] = (short)iVar15;
      if (iVar21 < iVar9) {
        iVar19 = iVar7 + 6;
        iVar16 = param_1[iVar21 * 2] + param_1[iVar21 * 2 + 1] >> 0xf;
        iVar15 = param_1[iVar21 * 2 + 2] + param_1[iVar21 * 2 + 3] >> 0xf;
        if (iVar16 < -0x8000) {
          iVar16 = -0x8000;
        }
        if (0x7ffe < iVar16) {
          iVar16 = 0x7fff;
        }
        param_3[iVar21] = (short)iVar16;
        if (iVar15 < -0x8000) {
          iVar15 = -0x8000;
        }
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        param_3[iVar7 + 5] = (short)iVar15;
        if (iVar19 < iVar9) {
          iVar21 = iVar7 + 8;
          iVar16 = param_1[iVar19 * 2 + 1] + param_1[iVar19 * 2] >> 0xf;
          iVar15 = param_1[iVar19 * 2 + 2] + param_1[iVar19 * 2 + 3] >> 0xf;
          if (iVar16 < -0x8000) {
            iVar16 = -0x8000;
          }
          if (0x7ffe < iVar16) {
            iVar16 = 0x7fff;
          }
          param_3[iVar19] = (short)iVar16;
          if (iVar15 < -0x8000) {
            iVar15 = -0x8000;
          }
          if (0x7ffe < iVar15) {
            iVar15 = 0x7fff;
          }
          param_3[iVar7 + 7] = (short)iVar15;
          if (iVar21 < iVar9) {
            iVar19 = iVar7 + 10;
            iVar16 = param_1[iVar21 * 2] + param_1[iVar21 * 2 + 1] >> 0xf;
            iVar15 = param_1[iVar21 * 2 + 2] + param_1[iVar21 * 2 + 3] >> 0xf;
            if (iVar16 < -0x8000) {
              iVar16 = -0x8000;
            }
            if (0x7ffe < iVar16) {
              iVar16 = 0x7fff;
            }
            param_3[iVar21] = (short)iVar16;
            if (iVar15 < -0x8000) {
              iVar15 = -0x8000;
            }
            if (0x7ffe < iVar15) {
              iVar15 = 0x7fff;
            }
            param_3[iVar7 + 9] = (short)iVar15;
            if (iVar19 < iVar9) {
              iVar16 = iVar7 + 0xc;
              iVar21 = param_1[iVar19 * 2 + 1] + param_1[iVar19 * 2] >> 0xf;
              iVar15 = param_1[iVar19 * 2 + 2] + param_1[iVar19 * 2 + 3] >> 0xf;
              if (iVar21 < -0x8000) {
                iVar21 = -0x8000;
              }
              if (0x7ffe < iVar21) {
                iVar21 = 0x7fff;
              }
              param_3[iVar19] = (short)iVar21;
              if (iVar15 < -0x8000) {
                iVar15 = -0x8000;
              }
              if (0x7ffe < iVar15) {
                iVar15 = 0x7fff;
              }
              param_3[iVar7 + 0xb] = (short)iVar15;
              if (iVar16 < iVar9) {
                iVar15 = param_1[iVar16 * 2 + 1] + param_1[iVar16 * 2] >> 0xf;
                iVar9 = param_1[iVar16 * 2 + 3] + param_1[iVar16 * 2 + 2] >> 0xf;
                if (iVar15 < -0x8000) {
                  iVar15 = -0x8000;
                }
                if (0x7ffe < iVar15) {
                  iVar15 = 0x7fff;
                }
                param_3[iVar16] = (short)iVar15;
                iVar15 = -0x8000;
                if (-0x8000 < iVar9) {
                  iVar15 = iVar9;
                }
                iVar9 = 0x7fff;
                if (iVar15 < 0x8000) {
                  iVar9 = iVar15;
                }
                param_3[iVar7 + 0xd] = (short)iVar9;
              }
            }
          }
        }
      }
    }
  }
  return;
}
