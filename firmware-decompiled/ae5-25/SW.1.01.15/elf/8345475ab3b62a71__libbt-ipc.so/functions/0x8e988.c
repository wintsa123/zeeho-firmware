// 功能：功能未能确认；可见对 VectorTableLookup、VectorMultiply 的调用。
// 名称：WebRtcSpl_ReflCoefToLpc
// 地址：0x8e988
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ReflCoefToLpc(short *param_1,int param_2,undefined2 *param_3)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  short *psVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  short *psVar9;
  undefined1 (*pauVar10) [16];
  short *psVar11;
  undefined1 auVar12 [16];
  undefined1 in_q9 [16];
  undefined1 auVar13 [16];
  undefined2 local_58;
  undefined8 local_56;
  undefined8 uStack_4e;
  short asStack_46 [9];

  *param_3 = 0x1000;
  param_3[1] = *param_1 >> 3;
  local_58 = 0x1000;
  if (1 < param_2) {
    pauVar10 = (undefined1 (*) [16])(param_3 + 1);
    puVar8 = param_3 + -6;
    iVar7 = 1;
    psVar9 = (short *)((int)&local_56 + 2);
    do {
      param_1 = param_1 + 1;
      sVar5 = *param_1;
      psVar4 = puVar8 + 7;
      *psVar9 = sVar5 >> 3;
      if (iVar7 - 1U < 7) {
        iVar3 = 0;
        pauVar2 = pauVar10;
        psVar11 = (short *)&local_56;
LAB_0008ea32:
        *psVar11 = *(short *)*pauVar2 + (short)((int)*psVar4 * (int)sVar5 >> 0xf);
        if ((((iVar3 + 1 < iVar7) &&
             (psVar11[1] = *(short *)((int)*pauVar2 + 2) +
                           (short)((int)psVar4[-1] * (int)sVar5 >> 0xf), iVar3 + 2 < iVar7)) &&
            (psVar11[2] = *(short *)((int)*pauVar2 + 4) +
                          (short)((int)psVar4[-2] * (int)sVar5 >> 0xf), iVar3 + 3 < iVar7)) &&
           (((psVar11[3] = *(short *)((int)*pauVar2 + 6) +
                           (short)((int)psVar4[-3] * (int)sVar5 >> 0xf), iVar3 + 4 < iVar7 &&
             (psVar11[4] = *(short *)((int)*pauVar2 + 8) +
                           (short)((int)psVar4[-4] * (int)sVar5 >> 0xf), iVar3 + 5 < iVar7)) &&
            (psVar11[5] = *(short *)((int)*pauVar2 + 10) +
                          (short)((int)psVar4[-5] * (int)sVar5 >> 0xf), iVar3 + 6 < iVar7)))) {
          psVar11[6] = *(short *)((int)*pauVar2 + 0xc) +
                       (short)((int)psVar4[-6] * (int)sVar5 >> 0xf);
        }
      }
      else {
        pauVar2 = (undefined1 (*) [16])(param_3 + 9);
        VectorTableLookup(psVar9 + 1,pauVar2,2);
        psVar4 = puVar8 + -1;
        uVar6 = VectorTableLookup(pauVar10,pauVar2,2);
        sVar5 = (short)uVar6;
        uVar1 = CONCAT44(CONCAT22(sVar5,sVar5),CONCAT22(sVar5,sVar5));
        auVar13 = VectorMultiply(uVar1,in_q9._0_8_,2,0);
        auVar12 = VectorMultiply(uVar1,in_q9._8_8_,2,0);
        auVar13 = VectorSignedFixedToFloat(auVar13,0xf);
        auVar12 = VectorSignedFixedToFloat(auVar12,0xf);
        auVar13._0_8_ = VectorCopyNarrow(auVar13,4);
        auVar13._8_8_ = VectorCopyNarrow(auVar12,4);
        in_q9 = VectorAdd(auVar13,*pauVar10,2);
        local_56 = in_q9._0_8_;
        uStack_4e = in_q9._8_8_;
        if (iVar7 != 8) {
          iVar3 = 8;
          psVar11 = asStack_46;
          goto LAB_0008ea32;
        }
      }
      memcpy(param_3,&local_58,iVar7 * 2 + 4);
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
      psVar9 = psVar9 + 1;
    } while (iVar7 != param_2);
  }
  return;
}
