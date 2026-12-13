// 功能：功能未能确认；可见对 WebRtcSpl_GetScalingSquare、FloatVectorNeg 的调用。
// 名称：WebRtcSpl_Energy
// 地址：0x8f0f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_Energy(undefined1 (*param_1) [16],uint param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];

  uVar1 = WebRtcSpl_GetScalingSquare(param_1,param_2,param_2,param_4,param_4);
  if ((int)param_2 < 1) {
    *param_3 = uVar1;
    return 0;
  }
  if (param_2 - 1 < 7) {
    uVar4 = 0;
    iVar2 = 0;
  }
  else {
    auVar9._8_8_ = CONCAT44(uVar1,uVar1);
    auVar9._0_8_ = CONCAT44(uVar1,uVar1);
    auVar7 = (undefined1  [16])0x0;
    auVar9 = FloatVectorNeg(auVar9,1,4);
    pauVar3 = param_1;
    do {
      auVar5 = *pauVar3;
      pauVar3 = pauVar3 + 1;
      uVar6 = auVar5._0_8_;
      auVar8 = VectorMultiply(uVar6,uVar6,2,0);
      uVar6 = auVar5._8_8_;
      auVar5 = VectorMultiply(uVar6,uVar6,2,0);
      auVar8 = VectorShiftLeft(auVar8,auVar9,4,0);
      auVar5 = VectorShiftLeft(auVar5,auVar9,4,0);
      auVar7 = VectorAdd(auVar8,auVar7,4);
      auVar7 = VectorAdd(auVar5,auVar7,4);
    } while (pauVar3 != param_1 + (param_2 >> 3));
    uVar6 = VectorAdd(auVar7._0_8_,auVar7._8_8_,4);
    uVar4 = param_2 & 0xfffffff8;
    param_1 = (undefined1 (*) [16])(*param_1 + uVar4 * 2);
    uVar6 = VectorPairwiseAdd(uVar6,uVar6,4);
    iVar2 = (int)uVar6;
    if (param_2 == uVar4) goto LAB_0008f1da;
  }
  iVar2 = iVar2 + ((int)*(short *)*param_1 * (int)*(short *)*param_1 >> (uVar1 & 0xff));
  if (((((int)(uVar4 + 1) < (int)param_2) &&
       (iVar2 = iVar2 + ((int)*(short *)(*param_1 + 2) * (int)*(short *)(*param_1 + 2) >>
                        (uVar1 & 0xff)), (int)(uVar4 + 2) < (int)param_2)) &&
      (iVar2 = iVar2 + ((int)*(short *)(*param_1 + 4) * (int)*(short *)(*param_1 + 4) >>
                       (uVar1 & 0xff)), (int)(uVar4 + 3) < (int)param_2)) &&
     (((iVar2 = iVar2 + ((int)*(short *)(*param_1 + 6) * (int)*(short *)(*param_1 + 6) >>
                        (uVar1 & 0xff)), (int)(uVar4 + 4) < (int)param_2 &&
       (iVar2 = iVar2 + ((int)*(short *)(*param_1 + 8) * (int)*(short *)(*param_1 + 8) >>
                        (uVar1 & 0xff)), (int)(uVar4 + 5) < (int)param_2)) &&
      (iVar2 = iVar2 + ((int)*(short *)(*param_1 + 10) * (int)*(short *)(*param_1 + 10) >>
                       (uVar1 & 0xff)), (int)(uVar4 + 6) < (int)param_2)))) {
    iVar2 = iVar2 + ((int)*(short *)(*param_1 + 0xc) * (int)*(short *)(*param_1 + 0xc) >>
                    (uVar1 & 0xff));
  }
LAB_0008f1da:
  *param_3 = uVar1;
  return iVar2;
}
