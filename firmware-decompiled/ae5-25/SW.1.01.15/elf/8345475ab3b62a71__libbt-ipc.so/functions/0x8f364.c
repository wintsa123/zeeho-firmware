// 功能：功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。
// 名称：WebRtcSpl_DotProductWithScale
// 地址：0x8f364
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DotProductWithScale
              (undefined8 *param_1,undefined1 (*param_2) [16],int param_3,uint param_4)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];

  if (param_3 < 4) {
    iVar4 = 0;
    iVar2 = 0;
    goto LAB_0008f430;
  }
  uVar5 = (param_3 - 4U >> 2) + 1;
  if (param_3 - 4U < 4) {
    iVar4 = 0;
    iVar2 = 0;
LAB_0008f3dc:
    iVar6 = iVar4 * 2;
    iVar2 = ((int)*(short *)(*param_2 + iVar6 + 6) * (int)*(short *)((int)param_1 + iVar6 + 6) >>
            (param_4 & 0xff)) +
            ((int)*(short *)(*param_2 + iVar6 + 4) * (int)*(short *)((int)param_1 + iVar6 + 4) >>
            (param_4 & 0xff)) +
            ((int)*(short *)(*param_2 + iVar6 + 2) * (int)*(short *)((int)param_1 + iVar6 + 2) >>
            (param_4 & 0xff)) +
            ((int)*(short *)(*param_2 + iVar4 * 2) * (int)*(short *)((int)param_1 + iVar4 * 2) >>
            (param_4 & 0xff)) + iVar2;
  }
  else {
    auVar10 = (undefined1  [16])0x0;
    auVar13._8_8_ = CONCAT44(param_4,param_4);
    auVar13._0_8_ = CONCAT44(param_4,param_4);
    auVar12 = FloatVectorNeg(auVar13,1,4);
    pauVar1 = param_2;
    puVar3 = param_1;
    auVar13 = auVar10;
    do {
      auVar8 = *pauVar1;
      pauVar1 = pauVar1 + 1;
      uVar11 = *puVar3;
      puVar7 = puVar3 + 1;
      puVar3 = puVar3 + 2;
      auVar9 = VectorMultiply(auVar8._0_8_,uVar11,2,0);
      auVar8 = VectorMultiply(auVar8._8_8_,*puVar7,2,0);
      auVar9 = VectorShiftLeft(auVar9,auVar12,4,0);
      auVar8 = VectorShiftLeft(auVar8,auVar12,4,0);
      auVar13 = VectorAdd(auVar13,auVar9,4);
      auVar10 = VectorAdd(auVar10,auVar8,4);
    } while (pauVar1 != param_2 + (uVar5 >> 1));
    auVar10 = VectorAdd(auVar10,auVar13,4);
    iVar4 = (uVar5 & 0xfffffffe) << 2;
    uVar11 = VectorAdd(auVar10._0_8_,auVar10._8_8_,4);
    uVar11 = VectorPairwiseAdd(uVar11,uVar11,4);
    iVar2 = (int)uVar11;
    if ((uVar5 & 0xfffffffe) != uVar5) goto LAB_0008f3dc;
  }
  iVar4 = uVar5 * 4;
LAB_0008f430:
  if (iVar4 < param_3) {
    iVar6 = iVar4 * 2;
    iVar2 = iVar2 + ((int)*(short *)((int)param_1 + iVar4 * 2) *
                     (int)*(short *)(*param_2 + iVar4 * 2) >> (param_4 & 0xff));
    if (((iVar4 + 1 < param_3) &&
        (iVar2 = iVar2 + ((int)*(short *)((int)param_1 + iVar6 + 2) *
                          (int)*(short *)(*param_2 + iVar6 + 2) >> (param_4 & 0xff)),
        iVar4 + 2 < param_3)) &&
       (iVar2 = iVar2 + ((int)*(short *)(*param_2 + iVar6 + 4) *
                         (int)*(short *)((int)param_1 + iVar6 + 4) >> (param_4 & 0xff)),
       iVar4 + 3 < param_3)) {
      iVar2 = iVar2 + ((int)*(short *)((int)param_1 + iVar6 + 6) *
                       (int)*(short *)(*param_2 + iVar6 + 6) >> (param_4 & 0xff));
    }
  }
  return iVar2;
}
