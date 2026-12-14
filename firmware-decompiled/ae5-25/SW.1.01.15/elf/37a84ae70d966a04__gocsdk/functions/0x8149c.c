// 功能：实现 WebRtcSpl_DownsampleFastNeon：处理相关业务逻辑；调用 VectorGetElement、VectorMultiplyAccumulate、VectorShiftRightNarrow、SatQ、SUB168，操作全局量 LAB_00081690、LAB_0008160c，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_DownsampleFastNeon
// 地址：0x8149c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void WebRtcSpl_DownsampleFastNeon
               (int param_1,uint param_2,undefined8 *param_3,uint param_4,short *param_5,
               uint param_6,int param_7,uint param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  short *psVar14;
  short *psVar13;
  uint uVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  int iVar19;
  int iVar20;
  short **ppsVar21;
  short **ppsVar22;
  short **ppsVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined2 *puVar26;
  longlong lVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 in_q10 [16];
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  short *local_50;
  undefined8 *local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_2c;

  ppsVar23 = &local_50;
  ppsVar21 = &local_50;
  ppsVar22 = &local_50;
  local_38 = param_7 * (param_4 - 1) + param_8 + 1;
  local_4c = param_3;
  uVar10 = local_38 - param_7 * (param_4 & 7);
  local_34 = &__stack_chk_guard;
  local_48 = uVar10;
  local_2c = __stack_chk_guard;
  if (param_2 < local_38 || (param_6 == 0 || param_4 == 0)) {
    uVar4 = 0xffffffff;
    goto LAB_00081690;
  }
  if (param_7 == 2) {
    if (param_8 < uVar10) {
      puVar16 = (undefined2 *)(param_1 + param_8 * 2);
      psVar3 = param_5;
      do {
        uVar15 = 0;
        param_5 = psVar3;
        puVar17 = puVar16;
        do {
          uVar4 = CONCAT22(*psVar3,*psVar3);
          uVar28 = CONCAT44(uVar4,uVar4);
          psVar3 = psVar3 + 1;
          uVar15 = uVar15 + 1;
          uVar24 = uVar15 == param_6;
          puVar1 = (undefined2 *)0x3a0;
          puVar2 = (undefined2 *)0x3b0;
          lVar27 = 4;
          puVar26 = puVar16;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar2 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar27 = lVar27 + -1;
            if (lVar27 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          puVar1 = (undefined2 *)0x3a8;
          puVar2 = (undefined2 *)0x3b8;
          lVar27 = 4;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar2 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar27 = lVar27 + -1;
            if (lVar27 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          puVar16 = puVar16 + -1;
          uVar4 = VectorGetElement(uVar28,0,2,0);
          auVar29 = VectorMultiplyAccumulate(in_q10._0_8_,uVar4,2,0);
          uVar4 = VectorGetElement(uVar28,0,2,0);
          auVar31 = VectorMultiplyAccumulate(in_q10._8_8_,uVar4,2,0);
        } while (!(bool)uVar24);
        uVar28 = VectorShiftRightNarrow(auVar31,0xc,2,0);
        uVar30 = SatQ(uVar28,2,0);
        param_8 = param_8 + 0x10;
        uVar28 = VectorShiftRightNarrow(auVar29,0xc,2,0);
        uVar28 = SatQ(uVar28,2,0);
        puVar16 = puVar17 + 0x10;
        *param_3 = uVar28;
        param_3[1] = uVar30;
        param_3 = param_3 + 2;
        psVar3 = param_5;
      } while (param_8 < uVar10);
LAB_0008160c:
      *(undefined8 **)((int)ppsVar21 + 4) = param_3;
      ppsVar22 = ppsVar21;
    }
  }
  else if (param_7 == 4) {
    ppsVar22 = &local_50;
    if (param_8 < uVar10) {
      puVar16 = (undefined2 *)(param_1 + (param_8 + 0x7ffffffd) * 2);
      uVar15 = param_6 - 3;
      ppsVar21 = &local_50;
      do {
        auVar29._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar29._0_8_ = 0x80000000800;
        auVar29 = *(undefined1 (*) [16])(auVar29 << 0x40 | auVar29);
        puVar17 = puVar16;
        if (uVar15 == 0) {
          uVar11 = 0;
          auVar31 = auVar29;
        }
        else {
          uVar11 = 0;
          psVar3 = param_5;
          do {
            puVar1 = (undefined2 *)0x3b0;
            puVar2 = (undefined2 *)0x3c0;
            puVar26 = (undefined2 *)0x3d0;
            puVar9 = (undefined2 *)0x3e0;
            lVar27 = 4;
            puVar18 = puVar16;
            while( true ) {
              *puVar1 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar2 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar26 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar9 = *puVar18;
              puVar18 = puVar18 + 1;
              lVar27 = lVar27 + -1;
              if (lVar27 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar26 = puVar26 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar18 = puVar16 + 0x10;
            uVar11 = uVar11 + 4;
            puVar16 = puVar16 + -4;
            uVar24 = uVar15 <= uVar11;
            uVar28 = *(undefined8 *)psVar3;
            psVar3 = psVar3 + 4;
            puVar1 = (undefined2 *)0x3b8;
            puVar2 = (undefined2 *)0x3c8;
            puVar26 = (undefined2 *)0x3d8;
            puVar9 = (undefined2 *)0x3e8;
            lVar27 = 4;
            while( true ) {
              *puVar1 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar2 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar26 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar9 = *puVar18;
              puVar18 = puVar18 + 1;
              lVar27 = lVar27 + -1;
              if (lVar27 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar26 = puVar26 + 1;
              puVar9 = puVar9 + 1;
            }
            uVar4 = VectorGetElement(uVar28,3,2,0);
            VectorMultiplyAccumulate(in_d24,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,3,2,0);
            VectorMultiplyAccumulate(in_d25,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,2,2,0);
            VectorMultiplyAccumulate(in_d26,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,2,2,0);
            VectorMultiplyAccumulate(in_d27,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,1,2,0);
            VectorMultiplyAccumulate(in_d28,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,1,2,0);
            VectorMultiplyAccumulate(in_d29,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,0,2,0);
            auVar29 = VectorMultiplyAccumulate(in_d30,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,0,2,0);
            auVar31 = VectorMultiplyAccumulate(in_d31,uVar4,2,0);
          } while (!(bool)uVar24);
        }
        if (uVar11 < param_6) {
          psVar3 = param_5 + uVar11;
          iVar12 = (param_8 - uVar11) * 2;
          iVar5 = 0;
          do {
            puVar9 = (undefined2 *)(param_1 + (iVar12 - iVar5));
            uVar11 = uVar11 + 1;
            puVar18 = puVar9 + 0x10;
            uVar25 = uVar11 <= param_6;
            uVar24 = param_6 == uVar11;
            puVar16 = (undefined2 *)0x3b0;
            puVar1 = (undefined2 *)0x3c0;
            puVar2 = (undefined2 *)0x3d0;
            puVar26 = (undefined2 *)0x3e0;
            lVar27 = 4;
            while( true ) {
              *puVar16 = *puVar9;
              puVar9 = puVar9 + 1;
              *puVar1 = *puVar9;
              puVar9 = puVar9 + 1;
              *puVar2 = *puVar9;
              puVar9 = puVar9 + 1;
              *puVar26 = *puVar9;
              puVar9 = puVar9 + 1;
              lVar27 = lVar27 + -1;
              if (lVar27 == 0) break;
              puVar16 = puVar16 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar26 = puVar26 + 1;
            }
            puVar16 = (undefined2 *)((int)psVar3 + iVar5);
            iVar5 = iVar5 + 2;
            uVar4 = CONCAT22(*puVar16,*puVar16);
            uVar28 = CONCAT44(uVar4,uVar4);
            puVar16 = (undefined2 *)0x3b8;
            puVar1 = (undefined2 *)0x3c8;
            puVar2 = (undefined2 *)0x3d8;
            puVar26 = (undefined2 *)0x3e8;
            lVar27 = 4;
            while( true ) {
              *puVar16 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar1 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar2 = *puVar18;
              puVar18 = puVar18 + 1;
              *puVar26 = *puVar18;
              puVar18 = puVar18 + 1;
              lVar27 = lVar27 + -1;
              if (lVar27 == 0) break;
              puVar16 = puVar16 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar26 = puVar26 + 1;
            }
            uVar4 = VectorGetElement(uVar28,0,2,0);
            auVar29 = VectorMultiplyAccumulate(in_d24,uVar4,2,0);
            uVar4 = VectorGetElement(uVar28,0,2,0);
            auVar31 = VectorMultiplyAccumulate(in_d25,uVar4,2,0);
          } while ((bool)uVar25 && !(bool)uVar24);
        }
        uVar28 = VectorShiftRightNarrow(auVar31,0xc,2,0);
        uVar30 = SatQ(uVar28,2,0);
        param_8 = param_8 + 0x20;
        uVar28 = VectorShiftRightNarrow(auVar29,0xc,2,0);
        uVar28 = SatQ(uVar28,2,0);
        puVar16 = puVar17 + 0x20;
        *param_3 = uVar28;
        param_3[1] = uVar30;
        param_3 = param_3 + 2;
      } while (param_8 < uVar10);
      goto LAB_0008160c;
    }
  }
  else {
    ppsVar22 = &local_50;
    if (param_8 < uVar10) {
      iVar12 = param_8 << 1;
      local_50 = param_5;
      local_40 = param_7 * 2;
      local_3c = param_7 * 8;
      local_44 = param_7 * 0x10;
      do {
        param_8 = param_8 + param_7 * 8;
        iVar5 = 0;
        uVar15 = 0;
        iVar19 = iVar12 + param_7 * 6;
        do {
          uVar15 = uVar15 + 1;
          iVar20 = iVar19 - iVar5;
          iVar7 = (iVar19 + param_7 * 8) - iVar5;
          puVar16 = (undefined2 *)((int)param_5 + iVar5);
          iVar5 = iVar5 + 2;
          uVar4 = CONCAT22(*puVar16,*puVar16);
          uVar28 = CONCAT44(uVar4,uVar4);
          uVar4 = VectorGetElement(uVar28,0,2,0);
          auVar29 = VectorMultiplyAccumulate((ulonglong)*(ushort *)(param_1 + iVar20),uVar4,2,0);
          uVar4 = VectorGetElement(uVar28,0,2,0);
          auVar31 = VectorMultiplyAccumulate((ulonglong)*(ushort *)(param_1 + iVar7),uVar4,2,0);
        } while (uVar15 != param_6);
        uVar28 = VectorShiftRightNarrow(auVar31,0xc,2,0);
        uVar30 = SatQ(uVar28,2,0);
        uVar28 = VectorShiftRightNarrow(auVar29,0xc,2,0);
        uVar28 = SatQ(uVar28,2,0);
        iVar12 = iVar12 + param_7 * 0x10;
        *local_4c = uVar28;
        local_4c[1] = uVar30;
        local_4c = local_4c + 2;
      } while (param_8 < uVar10);
      ppsVar22 = &local_50;
    }
  }
  if (param_8 < *(uint *)((int)ppsVar22 + 0x18)) {
    psVar3 = (short *)(param_1 + param_8 * 2);
    uVar10 = *(uint *)((int)ppsVar22 + 0x18);
    puVar16 = (undefined2 *)(*(int *)((int)ppsVar22 + 4) + -2);
    iVar12 = *(int *)((int)ppsVar22 + 0x58);
    do {
      iVar5 = 0x800;
      psVar6 = psVar3;
      psVar13 = param_5;
      do {
        psVar14 = psVar13 + 1;
        iVar5 = (int)*psVar6 * (int)*psVar13 + iVar5;
        psVar6 = psVar6 + -1;
        psVar13 = psVar14;
      } while (psVar14 != param_5 + param_6);
      iVar5 = iVar5 >> 0xc;
      if (iVar5 < 0x8000) {
        if (iVar5 < -0x8000) {
          uVar8 = 0x8000;
        }
        else {
          uVar8 = (undefined2)iVar5;
        }
      }
      else {
        uVar8 = 0x7fff;
      }
      param_8 = param_8 + iVar12;
      puVar16 = puVar16 + 1;
      *puVar16 = uVar8;
      psVar3 = psVar3 + iVar12;
    } while (param_8 < uVar10);
  }
  uVar4 = 0;
  ppsVar23 = ppsVar22;
LAB_00081690:
  if (*(int *)((int)ppsVar23 + 0x24) != **(int **)((int)ppsVar23 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
