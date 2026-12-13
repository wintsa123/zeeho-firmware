// 功能：功能未能确认；可见对 VectorShiftLeft、FloatVectorNeg 的调用。
// 名称：WebRtcSpl_VectorBitShiftW32
// 地址：0x8c380
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_VectorBitShiftW32(int *param_1,uint param_2,undefined1 (*param_3) [16],uint param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  if ((int)param_4 < 1) {
    if (0 < (int)param_2) {
      uVar3 = (int)param_1 + (0xf - (int)param_3);
      param_4 = -param_4;
      bVar6 = 0x1d < uVar3;
      bVar5 = uVar3 == 0x1e;
      if (0x1e < uVar3) {
        bVar6 = 4 < param_2 - 1;
        bVar5 = param_2 - 1 == 5;
      }
      if (!bVar6 || bVar5) {
        piVar2 = param_1;
        do {
          piVar1 = piVar2 + 1;
          *piVar2 = *(int *)*param_3 << (param_4 & 0xff);
          piVar2 = piVar1;
          param_3 = (undefined1 (*) [16])(*param_3 + 4);
        } while (piVar1 != param_1 + param_2);
      }
      else {
        auVar8._8_8_ = CONCAT44(param_4,param_4);
        auVar8._0_8_ = CONCAT44(param_4,param_4);
        pauVar4 = param_3;
        piVar2 = param_1;
        do {
          auVar7 = *pauVar4;
          pauVar4 = pauVar4 + 1;
          auVar7 = VectorShiftLeft(auVar7,auVar8,4,0);
          *(longlong *)piVar2 = auVar7._0_8_;
          *(longlong *)(piVar2 + 2) = auVar7._8_8_;
          piVar2 = piVar2 + 4;
        } while (pauVar4 != param_3 + (param_2 >> 2));
        uVar3 = param_2 & 0xfffffffc;
        if (((param_2 != uVar3) &&
            (param_1[uVar3] = *(int *)(*param_3 + uVar3 * 4) << (param_4 & 0xff),
            param_2 - uVar3 != 1)) &&
           (param_1[uVar3 + 1] = *(int *)(*param_3 + uVar3 * 4 + 4) << (param_4 & 0xff),
           param_2 - uVar3 != 2)) {
          param_1[uVar3 + 2] = *(int *)(*param_3 + uVar3 * 4 + 8) << (param_4 & 0xff);
          return;
        }
      }
    }
  }
  else if (0 < (int)param_2) {
    uVar3 = (int)param_1 + (0xf - (int)param_3);
    bVar6 = 0x1d < uVar3;
    bVar5 = uVar3 == 0x1e;
    if (0x1e < uVar3) {
      bVar6 = 4 < param_2 - 1;
      bVar5 = param_2 - 1 == 5;
    }
    if (!bVar6 || bVar5) {
      piVar2 = param_1;
      do {
        piVar1 = piVar2 + 1;
        *piVar2 = *(int *)*param_3 >> (param_4 & 0xff);
        piVar2 = piVar1;
        param_3 = (undefined1 (*) [16])(*param_3 + 4);
      } while (piVar1 != param_1 + param_2);
      return;
    }
    auVar7._8_8_ = CONCAT44(param_4,param_4);
    auVar7._0_8_ = CONCAT44(param_4,param_4);
    auVar8 = FloatVectorNeg(auVar7,1,4);
    pauVar4 = param_3;
    piVar2 = param_1;
    do {
      auVar7 = *pauVar4;
      pauVar4 = pauVar4 + 1;
      auVar7 = VectorShiftLeft(auVar7,auVar8,4,0);
      *(longlong *)piVar2 = auVar7._0_8_;
      *(longlong *)(piVar2 + 2) = auVar7._8_8_;
      piVar2 = piVar2 + 4;
    } while (pauVar4 != param_3 + (param_2 >> 2));
    uVar3 = param_2 & 0xfffffffc;
    if (((param_2 != uVar3) &&
        (param_1[uVar3] = *(int *)(*param_3 + uVar3 * 4) >> (param_4 & 0xff), param_2 - uVar3 != 1))
       && (param_1[uVar3 + 1] = *(int *)(*param_3 + uVar3 * 4 + 4) >> (param_4 & 0xff),
          param_2 - uVar3 != 2)) {
      param_1[uVar3 + 2] = *(int *)(*param_3 + uVar3 * 4 + 8) >> (param_4 & 0xff);
    }
  }
  return;
}
