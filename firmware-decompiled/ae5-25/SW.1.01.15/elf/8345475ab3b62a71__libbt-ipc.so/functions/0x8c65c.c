// 功能：功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。
// 名称：WebRtcSpl_ScaleAndAddVectors
// 地址：0x8c65c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleAndAddVectors
               (undefined1 (*param_1) [16],short param_2,uint param_3,undefined1 (*param_4) [16],
               short param_5,uint param_6,short *param_7,uint param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  short *psVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  bool bVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];

  if (0 < (int)param_8) {
    uVar6 = (int)param_4 + (0xf - (int)param_7);
    bVar10 = 0x1d < uVar6;
    bVar9 = uVar6 == 0x1e;
    if (0x1e < uVar6) {
      bVar10 = 5 < param_8 - 1;
      bVar9 = param_8 - 1 == 6;
    }
    if ((uint)((int)param_1 + (0xf - (int)param_7)) < 0x1f || (!bVar10 || bVar9)) {
      psVar4 = param_7;
      do {
        psVar5 = psVar4 + 1;
        *psVar4 = (short)((int)*(short *)*param_1 * (int)param_2 >> (param_3 & 0xff)) +
                  (short)((int)*(short *)*param_4 * (int)param_5 >> (param_6 & 0xff));
        param_1 = (undefined1 (*) [16])(*param_1 + 2);
        param_4 = (undefined1 (*) [16])(*param_4 + 2);
        psVar4 = psVar5;
      } while (psVar5 != param_7 + param_8);
      return;
    }
    auVar18._8_8_ = CONCAT44(param_3,param_3);
    auVar18._0_8_ = CONCAT44(param_3,param_3);
    auVar19._8_8_ = CONCAT44(param_6,param_6);
    auVar19._0_8_ = CONCAT44(param_6,param_6);
    auVar18 = FloatVectorNeg(auVar18,1,4);
    auVar19 = FloatVectorNeg(auVar19,1,4);
    uVar1 = CONCAT44(CONCAT22(param_2,param_2),CONCAT22(param_2,param_2));
    uVar2 = CONCAT44(CONCAT22(param_5,param_5),CONCAT22(param_5,param_5));
    pauVar3 = param_1;
    psVar4 = param_7;
    pauVar8 = param_4;
    do {
      auVar11 = *pauVar3;
      pauVar3 = pauVar3 + 1;
      auVar17 = VectorMultiply(auVar11._0_8_,uVar1,2,0);
      auVar13 = *pauVar8;
      pauVar8 = pauVar8 + 1;
      auVar12 = VectorMultiply(auVar11._8_8_,uVar1,2,0);
      auVar16 = VectorMultiply(auVar13._0_8_,uVar2,2,0);
      auVar11 = VectorMultiply(auVar13._8_8_,uVar2,2,0);
      auVar17 = VectorShiftLeft(auVar17,auVar18,4,0);
      auVar13 = VectorShiftLeft(auVar12,auVar18,4,0);
      auVar12 = VectorShiftLeft(auVar16,auVar19,4,0);
      auVar11 = VectorShiftLeft(auVar11,auVar19,4,0);
      uVar14 = VectorCopyNarrow(auVar17,4);
      uVar15 = VectorCopyNarrow(auVar13,4);
      auVar13._0_8_ = VectorCopyNarrow(auVar12,4);
      auVar13._8_8_ = VectorCopyNarrow(auVar11,4);
      auVar11._8_8_ = uVar15;
      auVar11._0_8_ = uVar14;
      auVar11 = VectorAdd(auVar11,auVar13,2);
      *(longlong *)psVar4 = auVar11._0_8_;
      *(longlong *)(psVar4 + 4) = auVar11._8_8_;
      psVar4 = psVar4 + 8;
    } while (pauVar3 != param_1 + (param_8 >> 3));
    uVar6 = param_8 & 0xfffffff8;
    iVar7 = uVar6 * 2;
    if ((((param_8 != uVar6) &&
         (param_7[uVar6] =
               (short)((int)*(short *)(*param_4 + uVar6 * 2) * (int)param_5 >> (param_6 & 0xff)) +
               (short)((int)*(short *)(*param_1 + uVar6 * 2) * (int)param_2 >> (param_3 & 0xff)),
         (int)(uVar6 + 1) < (int)param_8)) &&
        (param_7[uVar6 + 1] =
              (short)((int)*(short *)(*param_1 + iVar7 + 2) * (int)param_2 >> (param_3 & 0xff)) +
              (short)((int)*(short *)(*param_4 + iVar7 + 2) * (int)param_5 >> (param_6 & 0xff)),
        (int)(uVar6 + 2) < (int)param_8)) &&
       (((param_7[uVar6 + 2] =
               (short)((int)*(short *)(*param_1 + iVar7 + 4) * (int)param_2 >> (param_3 & 0xff)) +
               (short)((int)*(short *)(*param_4 + iVar7 + 4) * (int)param_5 >> (param_6 & 0xff)),
         (int)(uVar6 + 3) < (int)param_8 &&
         (param_7[uVar6 + 3] =
               (short)((int)*(short *)(*param_1 + iVar7 + 6) * (int)param_2 >> (param_3 & 0xff)) +
               (short)((int)*(short *)(*param_4 + iVar7 + 6) * (int)param_5 >> (param_6 & 0xff)),
         (int)(uVar6 + 4) < (int)param_8)) &&
        ((param_7[uVar6 + 4] =
               (short)((int)*(short *)(*param_1 + iVar7 + 8) * (int)param_2 >> (param_3 & 0xff)) +
               (short)((int)*(short *)(*param_4 + iVar7 + 8) * (int)param_5 >> (param_6 & 0xff)),
         (int)(uVar6 + 5) < (int)param_8 &&
         (param_7[uVar6 + 5] =
               (short)((int)*(short *)(*param_1 + iVar7 + 10) * (int)param_2 >> (param_3 & 0xff)) +
               (short)((int)*(short *)(*param_4 + iVar7 + 10) * (int)param_5 >> (param_6 & 0xff)),
         (int)(uVar6 + 6) < (int)param_8)))))) {
      param_7[uVar6 + 6] =
           (short)((int)*(short *)(*param_1 + iVar7 + 0xc) * (int)param_2 >> (param_3 & 0xff)) +
           (short)((int)*(short *)(*param_4 + iVar7 + 0xc) * (int)param_5 >> (param_6 & 0xff));
    }
  }
  return;
}
