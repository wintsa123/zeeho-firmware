// 功能：功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。
// 名称：WebRtcSpl_ScaleVector
// 地址：0x8c514
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleVector
               (undefined1 (*param_1) [16],undefined8 *param_2,short param_3,uint param_4,
               short param_5)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;

  uVar7 = (uint)param_5;
  if (0 < (int)param_4) {
    uVar4 = (int)param_1 + (0xf - (int)param_2);
    bVar9 = 0x1d < uVar4;
    bVar8 = uVar4 == 0x1e;
    if (0x1e < uVar4) {
      bVar9 = 5 < param_4 - 1;
      bVar8 = param_4 - 1 == 6;
    }
    if (!bVar9 || bVar8) {
      pauVar3 = param_1;
      do {
        puVar2 = *pauVar3;
        *(short *)param_2 = (short)((int)*(short *)*pauVar3 * (int)param_3 >> (uVar7 & 0xff));
        pauVar3 = (undefined1 (*) [16])(puVar2 + 2);
        param_2 = (undefined8 *)((int)param_2 + 2);
      } while ((undefined1 (*) [16])(puVar2 + 2) != (undefined1 (*) [16])(*param_1 + param_4 * 2));
      return;
    }
    auVar12._8_8_ = CONCAT44(uVar7,uVar7);
    auVar12._0_8_ = CONCAT44(uVar7,uVar7);
    auVar12 = FloatVectorNeg(auVar12,1,4);
    uVar1 = CONCAT44(CONCAT22(param_3,param_3),CONCAT22(param_3,param_3));
    pauVar3 = param_1;
    puVar5 = param_2;
    do {
      auVar10 = *pauVar3;
      pauVar3 = pauVar3 + 1;
      auVar11 = VectorMultiply(auVar10._0_8_,uVar1,2,0);
      auVar10 = VectorMultiply(auVar10._8_8_,uVar1,2,0);
      auVar11 = VectorShiftLeft(auVar11,auVar12,4,0);
      auVar10 = VectorShiftLeft(auVar10,auVar12,4,0);
      uVar13 = VectorCopyNarrow(auVar11,4);
      uVar14 = VectorCopyNarrow(auVar10,4);
      *puVar5 = uVar13;
      puVar5[1] = uVar14;
      puVar5 = puVar5 + 2;
    } while (pauVar3 != param_1 + (param_4 >> 3));
    uVar4 = param_4 & 0xfffffff8;
    iVar6 = uVar4 * 2;
    if ((((param_4 != uVar4) &&
         (*(short *)((int)param_2 + uVar4 * 2) =
               (short)((int)*(short *)(*param_1 + uVar4 * 2) * (int)param_3 >> (uVar7 & 0xff)),
         (int)(uVar4 + 1) < (int)param_4)) &&
        (*(short *)((int)param_2 + iVar6 + 2) =
              (short)((int)*(short *)(*param_1 + iVar6 + 2) * (int)param_3 >> (uVar7 & 0xff)),
        (int)(uVar4 + 2) < (int)param_4)) &&
       (((*(short *)((int)param_2 + iVar6 + 4) =
               (short)((int)*(short *)(*param_1 + iVar6 + 4) * (int)param_3 >> (uVar7 & 0xff)),
         (int)(uVar4 + 3) < (int)param_4 &&
         (*(short *)((int)param_2 + iVar6 + 6) =
               (short)((int)*(short *)(*param_1 + iVar6 + 6) * (int)param_3 >> (uVar7 & 0xff)),
         (int)(uVar4 + 4) < (int)param_4)) &&
        ((*(short *)((int)param_2 + iVar6 + 8) =
               (short)((int)*(short *)(*param_1 + iVar6 + 8) * (int)param_3 >> (uVar7 & 0xff)),
         (int)(uVar4 + 5) < (int)param_4 &&
         (*(short *)((int)param_2 + iVar6 + 10) =
               (short)((int)*(short *)(*param_1 + iVar6 + 10) * (int)param_3 >> (uVar7 & 0xff)),
         (int)(uVar4 + 6) < (int)param_4)))))) {
      *(short *)((int)param_2 + iVar6 + 0xc) =
           (short)((int)*(short *)(*param_1 + iVar6 + 0xc) * (int)param_3 >> (uVar7 & 0xff));
    }
  }
  return;
}
