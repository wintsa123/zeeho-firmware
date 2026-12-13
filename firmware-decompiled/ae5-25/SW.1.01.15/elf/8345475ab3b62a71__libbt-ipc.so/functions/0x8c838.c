// 功能：功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。
// 名称：WebRtcSpl_ScaleAndAddVectorsWithRoundC
// 地址：0x8c838
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcSpl_ScaleAndAddVectorsWithRoundC
          (undefined1 (*param_1) [16],short param_2,undefined1 (*param_3) [16],short param_4,
          uint param_5,undefined8 *param_6,uint param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];

  if ((param_3 == (undefined1 (*) [16])0x0 || param_1 == (undefined1 (*) [16])0x0) ||
     ((param_6 == (undefined8 *)0x0 || (int)param_7 < 1) || (int)param_5 < 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = (1 << (param_5 & 0xff)) >> 1;
    if ((uint)((int)param_1 + (0xf - (int)param_6)) < 0x1f ||
        ((int)param_7 < 8 || (uint)((int)param_3 + (0xf - (int)param_6)) < 0x1f)) {
      psVar15 = (short *)(param_1[-1] + 0xe);
      puVar12 = (undefined2 *)((int)param_6 + -2);
      psVar7 = (short *)(param_3[-1] + 0xe);
      iVar11 = 0;
      do {
        psVar7 = psVar7 + 1;
        iVar11 = iVar11 + 1;
        psVar15 = psVar15 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (short)((int)*psVar15 * (int)param_2 + (int)*psVar7 * (int)param_4 + iVar4 >>
                          (param_5 & 0xff));
      } while (iVar11 < (int)param_7);
    }
    else {
      auVar22._8_8_ = CONCAT44(param_5,param_5);
      auVar22._0_8_ = CONCAT44(param_5,param_5);
      uVar13 = param_7;
      if ((int)param_7 < 1) {
        uVar13 = 1;
      }
      auVar22 = FloatVectorNeg(auVar22,1,4);
      uVar1 = CONCAT44(CONCAT22(param_2,param_2),CONCAT22(param_2,param_2));
      uVar2 = CONCAT44(CONCAT22(param_4,param_4),CONCAT22(param_4,param_4));
      auVar3._8_8_ = CONCAT44(iVar4,iVar4);
      auVar3._0_8_ = CONCAT44(iVar4,iVar4);
      puVar5 = param_6;
      pauVar8 = param_1;
      pauVar10 = param_3;
      do {
        auVar16 = *pauVar8;
        pauVar8 = pauVar8 + 1;
        auVar17 = VectorMultiply(auVar16._0_8_,uVar1,2,0);
        auVar18 = *pauVar10;
        pauVar10 = pauVar10 + 1;
        auVar16 = VectorMultiply(auVar16._8_8_,uVar1,2,0);
        auVar23 = VectorMultiply(auVar18._0_8_,uVar2,2,0);
        auVar20 = VectorMultiply(auVar18._8_8_,uVar2,2,0);
        auVar18 = VectorAdd(auVar17,auVar23,4);
        auVar16 = VectorAdd(auVar16,auVar20,4);
        auVar18 = VectorAdd(auVar18,auVar3,4);
        auVar16 = VectorAdd(auVar16,auVar3,4);
        auVar18 = VectorShiftLeft(auVar18,auVar22,4,0);
        auVar16 = VectorShiftLeft(auVar16,auVar22,4,0);
        uVar19 = VectorCopyNarrow(auVar18,4);
        uVar21 = VectorCopyNarrow(auVar16,4);
        *puVar5 = uVar19;
        puVar5[1] = uVar21;
        puVar5 = puVar5 + 2;
      } while (pauVar8 != param_1 + (uVar13 >> 3));
      uVar9 = uVar13 & 0xfffffff8;
      if ((uVar13 & 7) != 0) {
        iVar11 = uVar9 * 2;
        *(short *)((int)param_6 + uVar9 * 2) =
             (short)((int)*(short *)(*param_1 + uVar9 * 2) * (int)param_2 +
                     (int)*(short *)(*param_3 + uVar9 * 2) * (int)param_4 + iVar4 >>
                    (param_5 & 0xff));
        if ((int)(uVar9 + 1) < (int)param_7) {
          iVar14 = iVar11 + 2;
          *(short *)((int)param_6 + iVar14) =
               (short)((int)param_2 * (int)*(short *)(*param_1 + iVar14) +
                       (int)*(short *)(*param_3 + iVar14) * (int)param_4 + iVar4 >> (param_5 & 0xff)
                      );
          if ((int)(uVar9 + 2) < (int)param_7) {
            iVar14 = iVar11 + 4;
            *(short *)((int)param_6 + iVar14) =
                 (short)((int)param_2 * (int)*(short *)(*param_1 + iVar14) +
                         (int)*(short *)(*param_3 + iVar14) * (int)param_4 + iVar4 >>
                        (param_5 & 0xff));
            if ((int)(uVar9 + 3) < (int)param_7) {
              iVar14 = iVar11 + 6;
              *(short *)((int)param_6 + iVar14) =
                   (short)((int)param_2 * (int)*(short *)(*param_1 + iVar14) +
                           (int)*(short *)(*param_3 + iVar14) * (int)param_4 + iVar4 >>
                          (param_5 & 0xff));
              if ((int)(uVar9 + 4) < (int)param_7) {
                iVar14 = iVar11 + 8;
                *(short *)((int)param_6 + iVar14) =
                     (short)((int)param_2 * (int)*(short *)(*param_1 + iVar14) +
                             (int)*(short *)(*param_3 + iVar14) * (int)param_4 + iVar4 >>
                            (param_5 & 0xff));
                if ((int)(uVar9 + 5) < (int)param_7) {
                  iVar14 = iVar11 + 10;
                  *(short *)((int)param_6 + iVar14) =
                       (short)((int)param_2 * (int)*(short *)(*param_1 + iVar14) +
                               (int)*(short *)(*param_3 + iVar14) * (int)param_4 + iVar4 >>
                              (param_5 & 0xff));
                  if ((int)(uVar9 + 6) < (int)param_7) {
                    iVar11 = iVar11 + 0xc;
                    *(short *)((int)param_6 + iVar11) =
                         (short)(iVar4 + (int)param_2 * (int)*(short *)(*param_1 + iVar11) +
                                         (int)*(short *)(*param_3 + iVar11) * (int)param_4 >>
                                (param_5 & 0xff));
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}
