// 功能：功能未能确认；可见对 SUB168、VectorCompareGreaterThanOrEqual 的调用。
// 名称：WebRtcSpl_GetScalingSquare
// 地址：0x90188
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint WebRtcSpl_GetScalingSquare(undefined1 (*param_1) [16],uint param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];

  uVar8 = 8;
  uVar7 = 0;
  uVar4 = param_3;
  if ((param_3 & 0xffff0000) != 0) {
    uVar4 = param_3 >> 0x10;
    uVar8 = 0x18;
    uVar7 = 0x10;
  }
  if ((uVar4 & 0xff00) != 0) {
    uVar4 = param_3 >> uVar8;
    uVar7 = uVar8;
  }
  if ((uVar4 & 0xf0) != 0) {
    uVar7 = uVar7 + 4;
    uVar4 = param_3 >> uVar7;
  }
  if ((uVar4 & 0xc) != 0) {
    uVar7 = uVar7 + 2;
    uVar4 = param_3 >> uVar7;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar7 = uVar7 + 1;
    uVar4 = param_3 >> uVar7;
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((int)param_2 < 1) {
    bVar10 = true;
    uVar4 = 1;
  }
  else {
    if (7 < (int)param_2) {
      auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar13._0_8_ = 0xffffffffffffffff;
      auVar13 = *(undefined1 (*) [16])(auVar13 << 0x40 | auVar13);
      pauVar5 = param_1;
      do {
        auVar12 = *pauVar5;
        pauVar5 = pauVar5 + 1;
        auVar15 = VectorCompareGreaterThanOrEqual(0,auVar12,2);
        auVar14 = FloatVectorNeg(auVar12,1,2);
        auVar12 = VectorBitwiseInsertIfTrue(auVar12,auVar14,auVar15);
        auVar13 = VectorMax(auVar13,auVar12,2,0);
      } while (pauVar5 != param_1 + (param_2 >> 3));
      uVar11 = VectorMax(auVar13._0_8_,auVar13._8_8_,2,0);
      uVar4 = param_2 & 0xfffffff8;
      bVar10 = uVar4 != param_2;
      param_2 = param_2 - uVar4;
      param_1 = (undefined1 (*) [16])(*param_1 + uVar4 * 2);
      uVar11 = VectorPairwiseMax(uVar11,uVar11,2,0);
      uVar11 = VectorPairwiseMax(uVar11,uVar11,2,0);
      iVar6 = (int)(short)uVar11;
      if (bVar10) goto LAB_00090220;
      goto LAB_000902ce;
    }
    iVar6 = -1;
LAB_00090220:
    iVar2 = (int)*(short *)*param_1;
    if (0 < iVar2) {
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      if (param_2 != 1) {
        sVar1 = *(short *)(*param_1 + 2);
        iVar2 = (int)sVar1;
        if (iVar2 < 1) goto LAB_0009034e;
LAB_00090244:
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
        if (param_2 != 2) {
          sVar1 = *(short *)(*param_1 + 4);
          goto joined_r0x0009025a;
        }
      }
      goto LAB_000903d6;
    }
    iVar2 = (int)-*(short *)*param_1;
    if (iVar6 < iVar2) {
      iVar6 = iVar2;
    }
    if (param_2 == 1) {
LAB_000902ce:
      uVar4 = iVar6 * iVar6;
      if (uVar4 == 0) {
        if (iVar6 == 0) {
          return 0;
        }
        return uVar7;
      }
    }
    else {
      sVar1 = *(short *)(*param_1 + 2);
      iVar2 = (int)sVar1;
      if (0 < iVar2) goto LAB_00090244;
LAB_0009034e:
      if (iVar6 < -sVar1) {
        iVar6 = (int)-sVar1;
      }
      if (param_2 == 2) goto LAB_000902ce;
      sVar1 = *(short *)(*param_1 + 4);
joined_r0x0009025a:
      iVar2 = (int)sVar1;
      if (iVar2 < 1) {
        if (iVar6 < -sVar1) {
          iVar6 = (int)-sVar1;
        }
        if (param_2 == 3) goto LAB_000902ce;
        sVar1 = *(short *)(*param_1 + 6);
      }
      else {
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
        if (param_2 == 3) goto LAB_000903d6;
        sVar1 = *(short *)(*param_1 + 6);
      }
      iVar2 = (int)sVar1;
      if (iVar2 < 1) {
        if (iVar6 < -sVar1) {
          iVar6 = (int)-sVar1;
        }
        if (param_2 != 4) {
          sVar1 = *(short *)(*param_1 + 8);
          iVar2 = (int)sVar1;
          if (0 < iVar2) goto LAB_00090292;
LAB_0009039c:
          if (iVar6 < -sVar1) {
            iVar6 = (int)-sVar1;
          }
          if (param_2 != 5) {
            sVar1 = *(short *)(*param_1 + 10);
joined_r0x000902a8:
            iVar2 = (int)sVar1;
            if (iVar2 < 1) {
              if (iVar6 < -sVar1) {
                iVar6 = (int)-sVar1;
              }
              if (param_2 == 6) goto LAB_000902ce;
            }
            else {
              if (iVar6 < iVar2) {
                iVar6 = iVar2;
              }
              if (param_2 == 6) goto LAB_000903d6;
            }
            iVar2 = (int)*(short *)(*param_1 + 0xc);
            if (iVar2 < 1) {
              iVar2 = (int)-*(short *)(*param_1 + 0xc);
            }
            if (iVar6 < iVar2) {
              iVar6 = iVar2;
            }
          }
        }
        goto LAB_000902ce;
      }
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      if (param_2 != 4) {
        sVar1 = *(short *)(*param_1 + 8);
        iVar2 = (int)sVar1;
        if (iVar2 < 1) goto LAB_0009039c;
LAB_00090292:
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
        if (param_2 != 5) {
          sVar1 = *(short *)(*param_1 + 10);
          goto joined_r0x000902a8;
        }
      }
LAB_000903d6:
      uVar4 = iVar6 * iVar6;
    }
    bVar10 = iVar6 != 0;
    if ((uVar4 & 0xffff8000) != 0) {
      uVar9 = 8;
      uVar8 = 0;
      uVar3 = uVar4;
      goto LAB_000902ec;
    }
  }
  uVar3 = uVar4 << 0x10;
  uVar9 = 0x18;
  uVar8 = 0x10;
LAB_000902ec:
  if ((uVar3 & 0xff800000) == 0) {
    uVar3 = uVar4 << uVar9;
    uVar8 = uVar9;
  }
  if ((uVar3 & 0xf8000000) == 0) {
    uVar8 = uVar8 + 4;
    uVar3 = uVar4 << uVar8;
  }
  if ((uVar3 & 0xe0000000) == 0) {
    uVar8 = uVar8 + 2;
    uVar3 = uVar4 << uVar8;
  }
  if ((uVar3 & 0xc0000000) == 0) {
    uVar8 = uVar8 + 1;
  }
  if (uVar7 < uVar8) {
    bVar10 = false;
  }
  if (bVar10) {
    return uVar7 - uVar8;
  }
  return 0;
}
