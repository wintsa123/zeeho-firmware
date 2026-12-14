// 功能：执行复数 DFT：根据长度和方向选择旋转因子与各级蝶形，并在完成后做逆序/缩放整理。
// 名称：WebRtc_cdft
// 地址：0x8a4ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_cdft(int, int, float*, int*, float*) */

void WebRtc_cdft(int param_1,int param_2,float *param_3,int *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  float *pfVar14;
  undefined4 unaff_r6;
  int iVar15;
  undefined4 unaff_r7;
  undefined1 (*pauVar16) [16];
  int *piVar17;
  undefined4 unaff_r8;
  float fVar18;
  int iVar19;
  undefined4 unaff_lr;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  int local_44;
  int *local_40;
  int local_30;

  if (*param_4 * 4 < param_1) {
    iVar2 = param_1 >> 2;
    *param_4 = iVar2;
    param_4[1] = 1;
    if (iVar2 < 3) goto LAB_0008a4f8;
    FUN_0008a400(iVar2,param_4);
  }
  else {
LAB_0008a4f8:
    if (param_1 < 5) {
      if (param_1 == 4) {
        FUN_0008a2a4(4,param_3,param_5);
        return;
      }
      return;
    }
  }
  if (-1 < param_2) {
    FUN_00089818(param_1,param_4 + 2,param_3);
    FUN_0008a2a4(param_1,param_3,param_5);
    return;
  }
  pauVar7 = (undefined1 (*) [16])(param_4 + 2);
  param_4[2] = 0;
  iVar2 = param_1;
  if (param_1 < 9) {
    iVar19 = 2;
    iVar11 = 8;
    local_30 = 1;
  }
  else {
    uVar5 = 1;
    while( true ) {
      iVar2 = iVar2 >> 1;
      piVar9 = param_4 + uVar5 + 2;
      if (uVar5 - 1 < 6 ||
          pauVar7 < (undefined1 (*) [16])(param_4 + uVar5 + 6) && piVar9 < param_4 + 6) {
        piVar9 = param_4 + 1;
        piVar12 = param_4 + uVar5 + 1;
        piVar17 = piVar9 + uVar5;
        do {
          piVar9 = piVar9 + 1;
          piVar12 = piVar12 + 1;
          *piVar12 = *piVar9 + iVar2;
        } while (piVar17 != piVar9);
      }
      else {
        auVar1._8_8_ = CONCAT44(iVar2,iVar2);
        auVar1._0_8_ = CONCAT44(iVar2,iVar2);
        piVar12 = piVar9 + (uVar5 & 0xfffffffc);
        pauVar16 = pauVar7;
        do {
          auVar28 = *pauVar16;
          pauVar16 = pauVar16 + 1;
          auVar28 = VectorAdd(auVar28,auVar1,4);
          *(longlong *)piVar9 = auVar28._0_8_;
          *(longlong *)(piVar9 + 2) = auVar28._8_8_;
          piVar9 = piVar9 + 4;
        } while (piVar12 != piVar9);
        uVar10 = uVar5 & 0xfffffffc;
        if (((uVar5 & 3) != 0) &&
           (*(int *)(*pauVar7 + (uVar5 + uVar10) * 4) = *(int *)(*pauVar7 + uVar10 * 4) + iVar2,
           (int)(uVar10 + 1) < (int)uVar5)) {
          *(int *)(*pauVar7 + uVar5 * 4 + uVar10 * 4 + 4) =
               *(int *)(*pauVar7 + uVar10 * 4 + 4) + iVar2;
          if ((int)(uVar10 + 2) < (int)uVar5) {
            *(int *)(*pauVar7 + uVar10 * 4 + 8 + uVar5 * 4) =
                 *(int *)(*pauVar7 + uVar10 * 4 + 8) + iVar2;
          }
        }
      }
      if (iVar2 <= (int)(uVar5 * 0x10)) break;
      uVar5 = uVar5 << 1;
    }
    iVar11 = uVar5 << 4;
    local_30 = uVar5 << 1;
    iVar19 = uVar5 << 2;
  }
  if (iVar2 == iVar11) {
    local_44 = 0;
    piVar9 = param_4 + 1;
    while( true ) {
      local_40 = piVar9;
      iVar15 = local_44 * 2;
      local_44 = local_44 + 1;
      iVar11 = local_40[1] + iVar15;
      iVar6 = iVar11 + iVar19;
      iVar2 = iVar6 + iVar19;
      param_3[iVar11 + 1] = -param_3[iVar11 + 1];
      fVar27 = param_3[iVar6 + 1];
      fVar18 = param_3[iVar6];
      fVar24 = param_3[iVar2 + 1];
      param_3[iVar6] = param_3[iVar2];
      param_3[iVar6 + 1] = -fVar24;
      param_3[iVar2] = fVar18;
      param_3[iVar2 + 1] = -fVar27;
      param_3[iVar2 + iVar19 + 1] = -param_3[iVar2 + iVar19 + 1];
      if (local_44 == local_30) break;
      iVar2 = local_40[2] + iVar19;
      iVar11 = iVar19 + iVar2;
      pfVar3 = param_3 + iVar2;
      pfVar4 = param_3 + iVar11;
      pfVar8 = param_3 + local_40[2];
      pfVar14 = param_3 + iVar19 + iVar11;
      piVar12 = param_4 + 1;
      do {
        fVar27 = pfVar8[1];
        iVar2 = piVar12[1] + iVar15 + 2;
        fVar18 = *pfVar8;
        iVar6 = iVar2 + local_30 * 4;
        iVar13 = iVar6 - iVar19;
        fVar24 = param_3[iVar2 + 1];
        *pfVar8 = param_3[iVar2];
        iVar11 = iVar13 + local_30 * 4;
        pfVar8[1] = -fVar24;
        param_3[iVar2] = fVar18;
        param_3[iVar2 + 1] = -fVar27;
        fVar24 = param_3[iVar6 + 1];
        fVar18 = *pfVar3;
        *pfVar3 = param_3[iVar6];
        fVar27 = pfVar3[1];
        pfVar3[1] = -fVar24;
        param_3[iVar6] = fVar18;
        param_3[iVar6 + 1] = -fVar27;
        fVar24 = param_3[iVar13 + 1];
        fVar18 = *pfVar4;
        fVar27 = pfVar4[1];
        *pfVar4 = param_3[iVar13];
        pfVar4[1] = -fVar24;
        param_3[iVar13] = fVar18;
        param_3[iVar13 + 1] = -fVar27;
        fVar24 = param_3[iVar11 + 1];
        fVar27 = pfVar14[1];
        fVar18 = *pfVar14;
        *pfVar14 = param_3[iVar11];
        pfVar14[1] = -fVar24;
        param_3[iVar11] = fVar18;
        bVar20 = local_40 != piVar12;
        param_3[iVar11 + 1] = -fVar27;
        pfVar3 = pfVar3 + 2;
        pfVar4 = pfVar4 + 2;
        pfVar8 = pfVar8 + 2;
        pfVar14 = pfVar14 + 2;
        piVar12 = piVar12 + 1;
        piVar9 = local_40 + 1;
      } while (bVar20);
    }
  }
  else {
    param_3[1] = -param_3[1];
    param_3[iVar19 + 1] = -param_3[iVar19 + 1];
    if (local_30 != 1) {
      iVar2 = 2;
      do {
        iVar11 = *(int *)(*pauVar7 + 4);
        pfVar3 = param_3 + iVar11 + iVar19;
        pfVar4 = param_3 + iVar11;
        pauVar16 = (undefined1 (*) [16])(param_4 + 1);
        do {
          pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
          fVar27 = pfVar4[1];
          iVar6 = *(int *)*pauVar16 + iVar2;
          fVar18 = *pfVar4;
          fVar24 = param_3[iVar6 + 1];
          *pfVar4 = param_3[iVar6];
          pfVar4[1] = -fVar24;
          param_3[iVar6] = fVar18;
          param_3[iVar6 + 1] = -fVar27;
          fVar24 = param_3[iVar6 + iVar19 + 1];
          fVar18 = *pfVar3;
          fVar27 = pfVar3[1];
          *pfVar3 = param_3[iVar6 + iVar19];
          pfVar3[1] = -fVar24;
          param_3[iVar6 + iVar19] = fVar18;
          param_3[iVar6 + iVar19 + 1] = -fVar27;
          pfVar3 = pfVar3 + 2;
          pfVar4 = pfVar4 + 2;
        } while (pauVar7 != pauVar16);
        iVar11 = iVar11 + iVar2;
        iVar2 = iVar2 + 2;
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
        param_3[iVar11 + 1] = -param_3[iVar11 + 1];
        param_3[iVar11 + iVar19 + 1] = -param_3[iVar11 + iVar19 + 1];
      } while (local_30 << 1 != iVar2);
    }
  }
  if (param_1 < 9) {
    if (param_1 == 8) {
      iVar2 = 2;
      goto LAB_0008a1b2;
    }
    iVar2 = 2;
    iVar11 = 8;
  }
  else {
    FUN_00089a40();
    if (param_1 < 0x21) {
      if (param_1 == 0x20) {
        iVar2 = 8;
        goto LAB_0008a1b2;
      }
      iVar2 = 8;
      iVar11 = 0x20;
    }
    else {
      iVar19 = 8;
      iVar2 = 0x20;
      while( true ) {
        iVar11 = iVar2 * 4;
        FUN_00089d3c(param_1,iVar19,param_3,param_5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                     unaff_lr);
        if (param_1 <= iVar11) break;
        iVar19 = iVar2;
        iVar2 = iVar11;
      }
      if (iVar11 == param_1) {
        param_1 = iVar11;
        if (iVar2 < 1) {
          return;
        }
LAB_0008a1b2:
        pfVar4 = (float *)((int)param_3 + param_1 + param_1);
        iVar11 = 0;
        pfVar3 = (float *)((int)param_3 + param_1);
        pfVar8 = (float *)((int)pfVar4 + param_1);
        pfVar14 = param_3 + 1;
        do {
          iVar11 = iVar11 + 2;
          fVar22 = -param_3[1] - pfVar3[1];
          fVar26 = pfVar3[1] - param_3[1];
          fVar18 = pfVar4[1] + pfVar8[1];
          fVar25 = pfVar4[1] - pfVar8[1];
          fVar27 = pfVar14[-1] + *pfVar3;
          fVar23 = pfVar14[-1] - *pfVar3;
          fVar24 = *pfVar4 + *pfVar8;
          fVar21 = *pfVar4 - *pfVar8;
          pfVar14[-1] = fVar27 + fVar24;
          param_3[1] = fVar22 - fVar18;
          pfVar4[1] = fVar22 + fVar18;
          *pfVar4 = fVar27 - fVar24;
          *pfVar3 = fVar23 - fVar25;
          pfVar3[1] = fVar26 - fVar21;
          *pfVar8 = fVar23 + fVar25;
          pfVar8[1] = fVar26 + fVar21;
          pfVar3 = pfVar3 + 2;
          pfVar4 = pfVar4 + 2;
          param_3 = param_3 + 2;
          pfVar8 = pfVar8 + 2;
          pfVar14 = pfVar14 + 2;
        } while (iVar11 < iVar2);
        return;
      }
      if (iVar2 < 1) {
        return;
      }
    }
  }
  iVar19 = 0;
  pfVar3 = param_3 + 1;
  pfVar4 = (float *)((int)param_3 + iVar11);
  do {
    fVar25 = pfVar3[-1];
    iVar19 = iVar19 + 2;
    fVar27 = *pfVar4;
    fVar18 = param_3[1];
    fVar24 = pfVar4[1];
    pfVar3[-1] = fVar25 + fVar27;
    param_3[1] = -param_3[1] - pfVar4[1];
    *pfVar4 = fVar25 - fVar27;
    pfVar4[1] = fVar24 - fVar18;
    pfVar3 = pfVar3 + 2;
    param_3 = param_3 + 2;
    pfVar4 = pfVar4 + 2;
  } while (iVar19 < iVar2);
  return;
}
