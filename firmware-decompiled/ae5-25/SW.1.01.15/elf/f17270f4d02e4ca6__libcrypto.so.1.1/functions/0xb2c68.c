// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_000b24b8、CARRY4、VectorSub、VectorAdd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b2c68
// 地址：0xb2c68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b2c68(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  undefined1 (*pauVar26) [16];
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined1 (*pauVar31) [16];
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined1 auVar49 [16];
  uint local_f0;
  int iStack_ec;
  undefined8 local_e8;
  uint local_c0;
  int iStack_bc;
  uint local_b0;
  int iStack_ac;
  undefined8 local_a0;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  int local_30;
  int local_2c;

  pauVar26 = param_1 + 5;
  FUN_000b24b8();
  pauVar19 = (undefined1 (*) [16])(param_1[3] + 8);
  FUN_000b24b8(pauVar26,(undefined1 (*) [16])(param_2[2] + 8));
  iVar43 = *(int *)(param_2[7] + 4) * 0x26;
  iVar27 = *(int *)param_2[6] << 1;
  iVar20 = *(int *)(param_2[5] + 4) << 1;
  iVar44 = *(int *)(param_2[5] + 0xc) << 1;
  iVar9 = *(int *)param_2[5];
  iVar14 = iVar9 << 1;
  iVar15 = *(int *)param_2[7] * 0x13;
  iVar28 = *(int *)(param_2[5] + 8);
  uVar1 = (longlong)iVar9 * (longlong)iVar9 +
          ((longlong)(int)((ulonglong)((longlong)iVar20 * (longlong)iVar43) >> 0x20) << 0x20 |
          (longlong)iVar20 * (longlong)iVar43 & 0xffffffffU);
  iVar10 = iVar28 << 1;
  iVar29 = *(int *)(param_2[6] + 4) << 1;
  iVar16 = *(int *)(param_2[6] + 8);
  iVar11 = *(int *)(param_2[6] + 0xc) << 1;
  iVar38 = *(int *)(param_2[6] + 0xc) * 0x26;
  iVar39 = iVar16 * 0x13;
  uVar1 = (longlong)iVar39 * (longlong)iVar27 +
          (longlong)iVar38 * (longlong)iVar44 +
          (longlong)iVar15 * (longlong)iVar10 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  uVar7 = (longlong)*(int *)param_2[7] * (longlong)iVar20;
  uVar7 = (longlong)*(int *)(param_2[7] + 4) * (longlong)iVar14 +
          ((longlong)(int)(uVar7 >> 0x20) << 0x20 | uVar7 & 0xffffffff);
  lVar2 = (longlong)(*(int *)(param_2[6] + 4) * 0x26) * (longlong)*(int *)(param_2[6] + 4) +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  uVar32 = (uint)lVar2;
  uVar8 = uVar32 * 2;
  lVar3 = (longlong)iVar38 * (longlong)*(int *)(param_2[6] + 0xc) +
          (longlong)(iVar16 << 1) * (longlong)iVar15 +
          (longlong)iVar43 * (longlong)iVar29 +
          (longlong)iVar28 * (longlong)iVar28 +
          (longlong)*(int *)param_2[6] * (longlong)(iVar9 << 1) +
          ((longlong)(int)((ulonglong)((longlong)iVar20 * (longlong)iVar44) >> 0x20) << 0x20 |
          (longlong)iVar20 * (longlong)iVar44 & 0xffffffffU);
  uVar17 = (uint)lVar3;
  iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar32,uVar32);
  uVar32 = uVar17 * 2;
  iVar25 = (int)((ulonglong)lVar3 >> 0x20) * 2 + (uint)CARRY4(uVar17,uVar17);
  lVar2 = (longlong)iVar39 * (longlong)iVar29 +
          (longlong)iVar38 * (longlong)*(int *)param_2[6] +
          (longlong)iVar15 * (longlong)iVar44 +
          (longlong)*(int *)(param_2[5] + 4) * (longlong)iVar14 +
          (longlong)iVar28 * (longlong)iVar43;
  iVar23 = iVar9 + (uint)(0xfdffffff < uVar8);
  uVar34 = uVar8 + 0x2000000 & 0xfc000000;
  uVar17 = uVar8 + 0x2000000 >> 0x1a | iVar23 * 0x40;
  local_b0 = (uint)lVar2;
  iStack_ac = (int)((ulonglong)lVar2 >> 0x20);
  uVar35 = uVar17 + local_b0 * 2;
  iVar40 = (iVar23 >> 0x1a) +
           iStack_ac * 2 + (uint)CARRY4(local_b0,local_b0) + (uint)CARRY4(uVar17,local_b0 * 2);
  local_e8 = CONCAT44(iVar40,uVar35);
  lVar2 = (longlong)iVar15 * (longlong)iVar11 +
          (longlong)iVar43 * (longlong)iVar16 +
          (longlong)iVar10 * (longlong)*(int *)(param_2[5] + 0xc) +
          (longlong)*(int *)(param_2[6] + 4) * (longlong)iVar14 +
          (longlong)*(int *)param_2[6] * (longlong)iVar20;
  uVar36 = (uint)lVar2;
  uVar30 = uVar8 - uVar34;
  iVar40 = iVar40 + (uint)(0xfeffffff < uVar35);
  lVar3 = (longlong)iVar39 * (longlong)iVar16 +
          (longlong)iVar38 * (longlong)iVar29 +
          (longlong)iVar27 * (longlong)iVar15 +
          (longlong)iVar43 * (longlong)iVar44 +
          (longlong)iVar28 * (longlong)iVar14 +
          (longlong)*(int *)(param_2[5] + 4) * (longlong)iVar20;
  uVar33 = (uint)lVar3;
  uVar17 = uVar35 + 0x1000000 >> 0x19 | iVar40 * 0x80;
  iVar39 = *(int *)param_2[6];
  uVar12 = uVar17 + uVar33 * 2;
  lVar4 = (longlong)iVar15 * (longlong)*(int *)param_2[7] +
          (longlong)iVar43 * (longlong)iVar11 +
          (longlong)iVar44 * (longlong)*(int *)(param_2[5] + 0xc) +
          (longlong)iVar10 * (longlong)*(int *)param_2[6] +
          (longlong)iVar16 * (longlong)iVar14 + (longlong)iVar20 * (longlong)iVar29;
  iVar18 = iVar25 + (uint)(0xfdffffff < uVar32);
  uVar13 = uVar32 + 0x2000000 & 0xfc000000;
  uVar21 = uVar32 + 0x2000000 >> 0x1a | iVar18 * 0x40;
  local_a0 = CONCAT44(iVar40,uVar35 + 0x1000000) & 0xfffffffffe000000;
  lVar5 = (longlong)iVar38 * (longlong)iVar16 +
          (longlong)iVar15 * (longlong)iVar29 +
          (longlong)iVar43 * (longlong)*(int *)param_2[6] +
          (longlong)*(int *)(param_2[5] + 0xc) * (longlong)iVar14 +
          (longlong)iVar28 * (longlong)iVar20;
  uVar35 = (uint)lVar5;
  uVar37 = uVar36 * 2 + uVar21;
  iVar15 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar36,uVar36) +
           (iVar18 >> 0x1a) + (uint)CARRY4(uVar36 * 2,uVar21) + (uint)(0xfeffffff < uVar37);
  lVar2 = (longlong)iVar27 * (longlong)*(int *)(param_2[6] + 4) +
          (longlong)iVar44 * (longlong)iVar16 +
          (longlong)iVar10 * (longlong)*(int *)(param_2[6] + 0xc) +
          ((longlong)(int)(uVar7 >> 0x20) << 0x20 | uVar7 & 0xffffffff);
  lVar6 = (longlong)iVar43 * (longlong)*(int *)(param_2[7] + 4) +
          (longlong)iVar39 * (longlong)iVar39 +
          (longlong)iVar29 * (longlong)iVar44 +
          (longlong)iVar10 * (longlong)iVar16 +
          (longlong)*(int *)param_2[7] * (longlong)iVar14 + (longlong)iVar20 * (longlong)iVar11;
  local_f0 = (uint)lVar4;
  iStack_ec = (int)((ulonglong)lVar4 >> 0x20);
  lVar4 = (longlong)iVar43 * (longlong)*(int *)param_2[7] +
          (longlong)iVar44 * (longlong)iVar39 +
          (longlong)iVar10 * (longlong)*(int *)(param_2[6] + 4) +
          (longlong)*(int *)(param_2[6] + 0xc) * (longlong)iVar14 +
          ((longlong)(int)((ulonglong)((longlong)iVar16 * (longlong)iVar20) >> 0x20) << 0x20 |
          (longlong)iVar16 * (longlong)iVar20 & 0xffffffffU);
  uVar21 = uVar37 + 0x1000000 >> 0x19 | iVar15 * 0x80;
  iVar10 = (iVar40 >> 0x19) + (int)((ulonglong)lVar3 >> 0x20) * 2 + (uint)CARRY4(uVar33,uVar33) +
           (uint)CARRY4(uVar17,uVar33 * 2) + (uint)(0xfdffffff < uVar12);
  uVar36 = uVar21 + local_f0 * 2;
  uVar45 = VectorSub(local_e8,local_a0,8);
  uVar33 = uVar12 + 0x2000000 >> 0x1a | iVar10 * 0x40;
  iVar11 = (iVar15 >> 0x19) +
           iStack_ec * 2 + (uint)CARRY4(local_f0,local_f0) + (uint)CARRY4(uVar21,local_f0 * 2) +
           (uint)(0xfdffffff < uVar36);
  uVar41 = uVar33 + uVar35 * 2;
  pauVar31 = (undefined1 (*) [16])(param_1[2] + 8);
  uVar46 = VectorAdd(lVar2,lVar2,8);
  uVar17 = uVar32 - uVar13;
  uVar21 = uVar36 + 0x2000000 >> 0x1a | iVar11 * 0x40;
  uVar47 = VectorAdd(lVar6,lVar6,8);
  uVar48 = VectorAdd(lVar4,lVar4,8);
  iVar14 = (iVar10 >> 0x1a) +
           (int)((ulonglong)lVar5 >> 0x20) * 2 + (uint)CARRY4(uVar35,uVar35) +
           (uint)CARRY4(uVar33,uVar35 * 2) + (uint)(0xfeffffff < uVar41);
  *(uint *)param_1[8] = uVar12 - (uVar12 + 0x2000000 & 0xfc000000);
  uVar42 = (uint)uVar48 + uVar21;
  uVar33 = uVar41 + 0x1000000 >> 0x19 | iVar14 * 0x80;
  *(uint *)param_1[9] = uVar36 - (uVar36 + 0x2000000 & 0xfc000000);
  uVar12 = uVar17 + uVar33;
  local_c0 = (uint)uVar47;
  iStack_bc = (int)((ulonglong)uVar47 >> 0x20);
  iVar10 = (int)((ulonglong)uVar48 >> 0x20) + (iVar11 >> 0x1a) + (uint)CARRY4((uint)uVar48,uVar21) +
           (uint)(0xfeffffff < uVar42);
  uVar21 = uVar42 + 0x1000000 >> 0x19 | iVar10 * 0x80;
  uVar35 = uVar21 + local_c0;
  *(uint *)(param_1[8] + 4) = uVar41 - (uVar41 + 0x1000000 & 0xfe000000);
  *(uint *)(param_1[9] + 4) = uVar42 - (uVar42 + 0x1000000 & 0xfe000000);
  local_a0._0_4_ = (uint)uVar46;
  local_a0._4_4_ = (int)((ulonglong)uVar46 >> 0x20);
  iVar10 = (iVar10 >> 0x19) + iStack_bc + (uint)CARRY4(uVar21,local_c0) +
           (uint)(0xfdffffff < uVar35);
  *(uint *)(param_1[8] + 0xc) =
       (uVar37 - (uVar37 + 0x1000000 & 0xfe000000)) +
       (uVar12 + 0x2000000 >> 0x1a |
       (((iVar25 - iVar18) - (uint)(uVar32 < uVar13)) +
        (iVar14 >> 0x19) + (uint)CARRY4(uVar17,uVar33) + (uint)(0xfdffffff < uVar12)) * 0x40);
  uVar32 = uVar35 + 0x2000000 >> 0x1a | iVar10 * 0x40;
  uVar17 = (uint)local_a0 + uVar32;
  *(uint *)(param_1[8] + 8) = uVar12 - (uVar12 + 0x2000000 & 0xfc000000);
  uVar32 = local_a0._4_4_ + (iVar10 >> 0x1a) + (uint)CARRY4((uint)local_a0,uVar32) +
           (uint)(0xfeffffff < uVar17);
  *(uint *)(param_1[9] + 8) = uVar35 - (uVar35 + 0x2000000 & 0xfc000000);
  uVar13 = uVar17 + 0x1000000 >> 0x19 | uVar32 * 0x80;
  uVar12 = uVar30 + uVar13 * 0x13;
  local_e8._0_4_ = (int)uVar45;
  *(uint *)(param_1[9] + 0xc) = uVar17 - (uVar17 + 0x1000000 & 0xfe000000);
  *(uint *)(param_1[7] + 8) = uVar12 - (uVar12 + 0x2000000 & 0xfc000000);
  *(uint *)(param_1[7] + 0xc) =
       (int)local_e8 +
       (uVar12 + 0x2000000 >> 0x1a |
       (((iVar9 - iVar23) - (uint)(uVar8 < uVar34)) +
        (((int)uVar32 >> 0x19) << 3 | (uVar32 & 0x1ffffff) >> 0x16) * 2 +
        ((int)uVar32 >> 0x19) * 3 + (uint)CARRY4(uVar13 * 8,uVar13) * 2 +
        (uint)CARRY4(uVar13 * 9,uVar13 * 9) + (uint)CARRY4(uVar13 * 0x12,uVar13) +
        (uint)CARRY4(uVar30,uVar13 * 0x13) + (uint)(0xfdffffff < uVar12)) * 0x40);
  if (pauVar31 < (undefined1 (*) [16])(param_2[3] + 8) && param_2 < pauVar19) {
    *(int *)(param_1[2] + 8) = *(int *)*param_2 + *(int *)(param_2[2] + 8);
    *(int *)(param_1[2] + 0xc) = *(int *)(*param_2 + 4) + *(int *)(param_2[2] + 0xc);
    *(int *)param_1[3] = *(int *)(*param_2 + 8) + *(int *)param_2[3];
    *(int *)(param_1[3] + 4) = *(int *)(*param_2 + 0xc) + *(int *)(param_2[3] + 4);
    *(int *)(param_1[3] + 8) = *(int *)param_2[1] + *(int *)(param_2[3] + 8);
    *(int *)(param_1[3] + 0xc) = *(int *)(param_2[1] + 4) + *(int *)(param_2[3] + 0xc);
    *(int *)param_1[4] = *(int *)(param_2[1] + 8) + *(int *)param_2[4];
    *(int *)(param_1[4] + 4) = *(int *)(param_2[1] + 0xc) + *(int *)(param_2[4] + 4);
  }
  else {
    auVar49 = VectorAdd(*param_2,*(undefined1 (*) [16])(param_2[2] + 8),4);
    *(longlong *)*pauVar31 = auVar49._0_8_;
    *(longlong *)param_1[3] = auVar49._8_8_;
    auVar49 = VectorAdd(param_2[1],*(undefined1 (*) [16])(param_2[3] + 8),4);
    *(longlong *)*pauVar19 = auVar49._0_8_;
    *(longlong *)param_1[4] = auVar49._8_8_;
  }
  *(int *)(param_1[4] + 8) = *(int *)param_2[2] + *(int *)(param_2[4] + 8);
  *(int *)(param_1[4] + 0xc) = *(int *)(param_2[2] + 4) + *(int *)(param_2[4] + 0xc);
  FUN_000b24b8(local_50);
  pauVar22 = param_1 + 1;
  pauVar24 = param_1 + 6;
  auVar49 = VectorAdd(*pauVar26,*param_1,4);
  *(longlong *)*pauVar31 = auVar49._0_8_;
  *(longlong *)param_1[3] = auVar49._8_8_;
  auVar49 = VectorAdd(*pauVar24,*pauVar22,4);
  *(longlong *)*pauVar19 = auVar49._0_8_;
  *(longlong *)param_1[4] = auVar49._8_8_;
  auVar49 = *param_1;
  iVar9 = *(int *)(param_1[7] + 4);
  *(int *)(param_1[4] + 8) = *(int *)param_1[7] + *(int *)param_1[2];
  *(int *)(param_1[4] + 0xc) = *(int *)(param_1[2] + 4) + iVar9;
  auVar49 = VectorSub(*pauVar26,auVar49,4);
  *(longlong *)*pauVar26 = auVar49._0_8_;
  *(longlong *)(param_1[5] + 8) = auVar49._8_8_;
  auVar49 = VectorSub(*pauVar24,*pauVar22,4);
  *(longlong *)*pauVar24 = auVar49._0_8_;
  *(longlong *)(param_1[6] + 8) = auVar49._8_8_;
  iVar9 = *(int *)(param_1[7] + 4);
  *(int *)param_1[7] = *(int *)param_1[7] - *(int *)param_1[2];
  *(int *)(param_1[7] + 4) = iVar9 - *(int *)(param_1[2] + 4);
  auVar49 = VectorSub(local_50,*pauVar31,4);
  *(longlong *)*param_1 = auVar49._0_8_;
  *(longlong *)(*param_1 + 8) = auVar49._8_8_;
  auVar49 = VectorSub(local_40,*pauVar19,4);
  *(longlong *)*pauVar22 = auVar49._0_8_;
  *(longlong *)(param_1[1] + 8) = auVar49._8_8_;
  iVar9 = *(int *)(param_1[4] + 0xc);
  *(int *)param_1[2] = local_30 - *(int *)(param_1[4] + 8);
  *(int *)(param_1[2] + 4) = local_2c - iVar9;
  auVar49 = VectorSub(*(undefined1 (*) [16])(param_1[7] + 8),*pauVar26,4);
  *(longlong *)*(undefined1 (*) [16])(param_1[7] + 8) = auVar49._0_8_;
  *(longlong *)param_1[8] = auVar49._8_8_;
  auVar49 = VectorSub(*(undefined1 (*) [16])(param_1[8] + 8),*pauVar24,4);
  *(longlong *)*(undefined1 (*) [16])(param_1[8] + 8) = auVar49._0_8_;
  *(longlong *)param_1[9] = auVar49._8_8_;
  iVar25 = *(int *)(param_1[9] + 0xc);
  iVar9 = *(int *)(param_1[7] + 4);
  *(int *)(param_1[9] + 8) = *(int *)(param_1[9] + 8) - *(int *)param_1[7];
  *(int *)(param_1[9] + 0xc) = iVar25 - iVar9;
  return;
}
