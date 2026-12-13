// 功能：功能未能确认；可见对 FloatVectorNeg、VectorMultiply 的调用。
// 名称：WebRtcSpl_CrossCorrelationC
// 地址：0x8f1ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_CrossCorrelationC
               (int *param_1,undefined1 (*param_2) [16],int param_3,uint param_4,short param_5,
               short param_6,short param_7)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];

  iVar6 = (int)param_5;
  uVar8 = (uint)param_6;
  if (0 < iVar6) {
    memset(param_1,0,iVar6 << 2);
    auVar15._8_8_ = CONCAT44(uVar8,uVar8);
    auVar15._0_8_ = CONCAT44(uVar8,uVar8);
    iVar1 = 0;
    auVar15 = FloatVectorNeg(auVar15,1,4);
    do {
      if (0 < (int)param_4) {
        iVar7 = iVar1 * param_7;
        if (param_4 - 1 < 7) {
          iVar5 = 0;
          uVar3 = 0;
LAB_0008f286:
          iVar5 = iVar5 + ((int)*(short *)(param_3 + (iVar7 + uVar3) * 2) *
                           (int)*(short *)(*param_2 + uVar3 * 2) >> (uVar8 & 0xff));
          if ((int)(uVar3 + 1) < (int)param_4) {
            iVar5 = iVar5 + ((int)*(short *)(param_3 + (iVar7 + uVar3 + 1) * 2) *
                             (int)*(short *)(*param_2 + uVar3 * 2 + 2) >> (uVar8 & 0xff));
            if ((int)(uVar3 + 2) < (int)param_4) {
              iVar5 = iVar5 + ((int)*(short *)(param_3 + (uVar3 + 2 + iVar7) * 2) *
                               (int)*(short *)(*param_2 + uVar3 * 2 + 4) >> (uVar8 & 0xff));
              if ((int)(uVar3 + 3) < (int)param_4) {
                iVar5 = iVar5 + ((int)*(short *)(param_3 + (uVar3 + 3 + iVar7) * 2) *
                                 (int)*(short *)(*param_2 + uVar3 * 2 + 6) >> (uVar8 & 0xff));
                if ((int)(uVar3 + 4) < (int)param_4) {
                  iVar5 = iVar5 + ((int)*(short *)(param_3 + (uVar3 + 4 + iVar7) * 2) *
                                   (int)*(short *)(*param_2 + uVar3 * 2 + 8) >> (uVar8 & 0xff));
                  if ((int)(uVar3 + 5) < (int)param_4) {
                    iVar5 = iVar5 + ((int)*(short *)(param_3 + (uVar3 + 5 + iVar7) * 2) *
                                     (int)*(short *)(*param_2 + uVar3 * 2 + 10) >> (uVar8 & 0xff));
                    if ((int)(uVar3 + 6) < (int)param_4) {
                      iVar5 = iVar5 + ((int)*(short *)(param_3 + (uVar3 + 6 + iVar7) * 2) *
                                       (int)*(short *)(*param_2 + uVar3 * 2 + 0xc) >> (uVar8 & 0xff)
                                      );
                    }
                  }
                }
              }
            }
          }
        }
        else {
          auVar10 = (undefined1  [16])0x0;
          puVar2 = (undefined8 *)(param_3 + iVar7 * 2);
          pauVar4 = param_2;
          do {
            auVar12 = *pauVar4;
            pauVar4 = pauVar4 + 1;
            uVar14 = *puVar2;
            puVar9 = puVar2 + 1;
            puVar2 = puVar2 + 2;
            auVar11 = VectorMultiply(auVar12._0_8_,uVar14,2,0);
            auVar13 = VectorMultiply(auVar12._8_8_,*puVar9,2,0);
            auVar12 = VectorShiftLeft(auVar11,auVar15,4,0);
            auVar11 = VectorShiftLeft(auVar13,auVar15,4,0);
            auVar10 = VectorAdd(auVar12,auVar10,4);
            auVar10 = VectorAdd(auVar11,auVar10,4);
          } while (pauVar4 != param_2 + (param_4 >> 3));
          uVar14 = VectorAdd(auVar10._0_8_,auVar10._8_8_,4);
          uVar14 = VectorPairwiseAdd(uVar14,uVar14,4);
          iVar5 = (int)uVar14;
          uVar3 = param_4 & 0xfffffff8;
          if ((param_4 & 0xfffffff8) != param_4) goto LAB_0008f286;
        }
        *param_1 = iVar5;
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
    } while (iVar1 < iVar6);
  }
  return;
}
