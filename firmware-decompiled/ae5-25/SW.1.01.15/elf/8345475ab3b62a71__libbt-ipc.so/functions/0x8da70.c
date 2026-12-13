// 功能：功能未能确认；可见对 VectorTableLookup、VectorMultiply 的调用。
// 名称：WebRtcSpl_DownsampleFastC
// 地址：0x8da70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcSpl_DownsampleFastC
          (int param_1,int param_2,int param_3,uint param_4,undefined8 *param_5,uint param_6,
          int param_7,int param_8)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 in_q10 [16];
  undefined8 uVar18;

  uVar13 = param_6;
  if (0 < (int)param_6) {
    uVar13 = param_4;
  }
  iVar11 = param_7 * (param_4 - 1) + param_8 + 1;
  if (param_2 < iVar11 || (int)uVar13 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_8 < iVar11) {
      uVar13 = param_6;
      if ((int)param_6 < 1) {
        uVar13 = 1;
      }
      uVar12 = uVar13 & 0xfffffff8;
      iVar10 = param_1 + (param_8 + 0x7ffffff9) * 2;
      puVar14 = (undefined2 *)(param_3 + -2);
      do {
        if ((int)param_6 < 8) {
          iVar9 = 0x800;
          uVar8 = 0;
LAB_0008db40:
          iVar9 = (int)*(short *)((int)param_5 + uVar8 * 2) *
                  (int)*(short *)(param_1 + (param_8 - uVar8) * 2) + iVar9;
          if ((int)(uVar8 + 1) < (int)param_6) {
            uVar3 = uVar8 * 2 + (int)param_5;
            iVar9 = (int)*(short *)(uVar3 + 2) *
                    (int)*(short *)(param_1 + (param_8 - (uVar8 + 1)) * 2) + iVar9;
            if ((int)(uVar8 + 2) < (int)param_6) {
              iVar9 = (int)*(short *)(uVar3 + 4) *
                      (int)*(short *)(param_1 + (param_8 - (uVar8 + 2)) * 2) + iVar9;
              if ((int)(uVar8 + 3) < (int)param_6) {
                iVar9 = (int)*(short *)(uVar3 + 6) *
                        (int)*(short *)(param_1 + (param_8 - (uVar8 + 3)) * 2) + iVar9;
                if ((int)(uVar8 + 4) < (int)param_6) {
                  iVar9 = (int)*(short *)(uVar3 + 8) *
                          (int)*(short *)(param_1 + (param_8 - (uVar8 + 4)) * 2) + iVar9;
                  if ((int)(uVar8 + 5) < (int)param_6) {
                    uVar6 = uVar8 + 6;
                    uVar7 = uVar6;
                    if ((int)uVar6 < (int)param_6) {
                      uVar7 = param_8 - uVar6;
                    }
                    psVar1 = (short *)(uVar3 + 10);
                    if ((int)uVar6 < (int)param_6) {
                      uVar7 = (uint)*(ushort *)(param_1 + uVar7 * 2);
                      uVar3 = (uint)*(ushort *)(uVar3 + 0xc);
                    }
                    iVar9 = (int)*psVar1 * (int)*(short *)(param_1 + (param_8 - (uVar8 + 5)) * 2) +
                            iVar9;
                    if ((int)uVar6 < (int)param_6) {
                      iVar9 = (int)(short)uVar7 * (int)(short)uVar3 + iVar9;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          auVar16 = (undefined1  [16])0x0;
          puVar5 = param_5;
          iVar9 = iVar10;
          do {
            iVar9 = iVar9 + -0x10;
            param_8 = VectorTableLookup(iVar11,puVar5,2);
            param_6 = VectorTableLookup(uVar12,puVar5,2);
            uVar18 = *puVar5;
            puVar15 = puVar5 + 1;
            puVar5 = puVar5 + 2;
            auVar17 = VectorMultiply(in_q10._0_8_,uVar18,2,0);
            in_q10 = VectorMultiply(in_q10._8_8_,*puVar15,2,0);
            auVar16 = VectorAdd(auVar17,auVar16,4);
            auVar16 = VectorAdd(in_q10,auVar16,4);
          } while (iVar9 != iVar10 + (uVar13 >> 3) * -0x10);
          uVar18 = VectorAdd(auVar16._0_8_,auVar16._8_8_,4);
          uVar18 = VectorPairwiseAdd(uVar18,uVar18,4);
          iVar9 = (int)uVar18 + 0x800;
          if (uVar12 != uVar13) {
            uVar8 = uVar12;
            goto LAB_0008db40;
          }
        }
        if (iVar9 < 0x8000000) {
          if (iVar9 >> 0xc < -0x8000) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = (undefined2)(iVar9 >> 0xc);
          }
        }
        else {
          uVar4 = 0x7fff;
        }
        puVar14 = puVar14 + 1;
        *puVar14 = uVar4;
        param_8 = param_8 + param_7;
        iVar10 = iVar10 + param_7 * 2;
      } while (param_8 < iVar11);
    }
    uVar2 = 0;
  }
  return uVar2;
}
