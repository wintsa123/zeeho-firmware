// 功能：功能未能确认；可见对 VectorCopyLong、VectorShiftLeft 的调用。
// 名称：WebRtcSpl_VectorBitShiftW16
// 地址：0x8c1c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_VectorBitShiftW16
               (undefined8 *param_1,uint param_2,undefined1 (*param_3) [16],uint param_4)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;

  if ((int)param_4 < 1) {
    if (0 < (int)param_2) {
      uVar5 = (int)param_1 + (0xf - (int)param_3);
      param_4 = -param_4;
      bVar9 = 0x1d < uVar5;
      bVar8 = uVar5 == 0x1e;
      if (0x1e < uVar5) {
        bVar9 = 5 < param_2 - 1;
        bVar8 = param_2 - 1 == 6;
      }
      if (!bVar9 || bVar8) {
        puVar2 = param_1;
        do {
          puVar3 = (undefined8 *)((int)puVar2 + 2);
          *(short *)puVar2 = (short)((int)*(short *)*param_3 << (param_4 & 0xff));
          puVar2 = puVar3;
          param_3 = (undefined1 (*) [16])(*param_3 + 2);
        } while (puVar3 != (undefined8 *)((int)param_1 + param_2 * 2));
      }
      else {
        auVar12._8_8_ = CONCAT44(param_4,param_4);
        auVar12._0_8_ = CONCAT44(param_4,param_4);
        pauVar4 = param_3;
        puVar2 = param_1;
        do {
          auVar10 = *pauVar4;
          pauVar4 = pauVar4 + 1;
          auVar11 = VectorCopyLong(auVar10._0_8_,2,0);
          auVar10 = VectorCopyLong(auVar10._8_8_,2,0);
          auVar11 = VectorShiftLeft(auVar11,auVar12,4,0);
          auVar10 = VectorShiftLeft(auVar10,auVar12,4,0);
          uVar13 = VectorCopyNarrow(auVar11,4);
          uVar14 = VectorCopyNarrow(auVar10,4);
          *puVar2 = uVar13;
          puVar2[1] = uVar14;
          puVar2 = puVar2 + 2;
        } while (pauVar4 != param_3 + (param_2 >> 3));
        uVar5 = param_2 & 0xfffffff8;
        iVar7 = param_2 - uVar5;
        iVar6 = uVar5 * 2;
        if ((((param_2 != uVar5) &&
             (*(short *)((int)param_1 + uVar5 * 2) =
                   (short)((int)*(short *)(*param_3 + uVar5 * 2) << (param_4 & 0xff)), iVar7 != 1))
            && (*(short *)((int)param_1 + iVar6 + 2) =
                     (short)((int)*(short *)(*param_3 + iVar6 + 2) << (param_4 & 0xff)), iVar7 != 2)
            ) && (((*(short *)((int)param_1 + iVar6 + 4) =
                         (short)((int)*(short *)(*param_3 + iVar6 + 4) << (param_4 & 0xff)),
                   iVar7 != 3 &&
                   (*(short *)((int)param_1 + iVar6 + 6) =
                         (short)((int)*(short *)(*param_3 + iVar6 + 6) << (param_4 & 0xff)),
                   iVar7 != 4)) &&
                  ((*(short *)((int)param_1 + iVar6 + 8) =
                         (short)((int)*(short *)(*param_3 + iVar6 + 8) << (param_4 & 0xff)),
                   iVar7 != 5 &&
                   (*(short *)((int)param_1 + iVar6 + 10) =
                         (short)((int)*(short *)(*param_3 + iVar6 + 10) << (param_4 & 0xff)),
                   iVar7 != 6)))))) {
          *(short *)((int)param_1 + iVar6 + 0xc) =
               (short)((int)*(short *)(*param_3 + iVar6 + 0xc) << (param_4 & 0xff));
          return;
        }
      }
    }
  }
  else if (0 < (int)param_2) {
    uVar5 = (int)param_1 + (0xf - (int)param_3);
    bVar9 = 0x1d < uVar5;
    bVar8 = uVar5 == 0x1e;
    if (0x1e < uVar5) {
      bVar9 = 5 < param_2 - 1;
      bVar8 = param_2 - 1 == 6;
    }
    if (!bVar9 || bVar8) {
      pauVar4 = param_3;
      do {
        puVar1 = *pauVar4;
        *(short *)param_1 = (short)((int)*(short *)*pauVar4 >> (param_4 & 0xff));
        param_1 = (undefined8 *)((int)param_1 + 2);
        pauVar4 = (undefined1 (*) [16])(puVar1 + 2);
      } while ((undefined1 (*) [16])(puVar1 + 2) != (undefined1 (*) [16])(*param_3 + param_2 * 2));
      return;
    }
    auVar10._8_8_ = CONCAT44(param_4,param_4);
    auVar10._0_8_ = CONCAT44(param_4,param_4);
    auVar12 = FloatVectorNeg(auVar10,1,4);
    pauVar4 = param_3;
    puVar2 = param_1;
    do {
      auVar10 = *pauVar4;
      pauVar4 = pauVar4 + 1;
      auVar11 = VectorCopyLong(auVar10._0_8_,2,0);
      auVar10 = VectorCopyLong(auVar10._8_8_,2,0);
      auVar11 = VectorShiftLeft(auVar11,auVar12,4,0);
      auVar10 = VectorShiftLeft(auVar10,auVar12,4,0);
      uVar13 = VectorCopyNarrow(auVar11,4);
      uVar14 = VectorCopyNarrow(auVar10,4);
      *puVar2 = uVar13;
      puVar2[1] = uVar14;
      puVar2 = puVar2 + 2;
    } while (pauVar4 != param_3 + (param_2 >> 3));
    uVar5 = param_2 & 0xfffffff8;
    iVar7 = param_2 - uVar5;
    iVar6 = uVar5 * 2;
    if ((((param_2 != uVar5) &&
         (*(short *)((int)param_1 + uVar5 * 2) =
               (short)((int)*(short *)(*param_3 + uVar5 * 2) >> (param_4 & 0xff)), iVar7 != 1)) &&
        ((*(short *)((int)param_1 + iVar6 + 2) =
               (short)((int)*(short *)(*param_3 + iVar6 + 2) >> (param_4 & 0xff)), iVar7 != 2 &&
         (((*(short *)((int)param_1 + iVar6 + 4) =
                 (short)((int)*(short *)(*param_3 + iVar6 + 4) >> (param_4 & 0xff)), iVar7 != 3 &&
           (*(short *)((int)param_1 + iVar6 + 6) =
                 (short)((int)*(short *)(*param_3 + iVar6 + 6) >> (param_4 & 0xff)), iVar7 != 4)) &&
          (*(short *)((int)param_1 + iVar6 + 8) =
                (short)((int)*(short *)(*param_3 + iVar6 + 8) >> (param_4 & 0xff)), iVar7 != 5))))))
       && (*(short *)((int)param_1 + iVar6 + 10) =
                (short)((int)*(short *)(*param_3 + iVar6 + 10) >> (param_4 & 0xff)), iVar7 != 6)) {
      *(short *)((int)param_1 + iVar6 + 0xc) =
           (short)((int)*(short *)(*param_3 + iVar6 + 0xc) >> (param_4 & 0xff));
    }
  }
  return;
}
