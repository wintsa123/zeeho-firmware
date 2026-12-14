// 功能：实现 WebRtcNsx_SynthesisUpdateNeon：设置、写入或发送数据；调用 undefined1、VectorMultiply、SUB168、VectorRoundShiftRightNarrow、SatQ，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNsx_SynthesisUpdateNeon
// 地址：0x6f014
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcNsx_SynthesisUpdateNeon(int param_1,undefined4 *param_2,ushort param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined1 (*pauVar11) [16];
  ulonglong in_d4;
  ulonglong in_d5;
  ulonglong in_d6;
  ulonglong in_d7;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar19;
  undefined8 uVar18;
  undefined1 auVar20 [16];

  iVar10 = *(int *)(param_1 + 0xc28);
  pauVar5 = (undefined1 (*) [16])(param_1 + 0x3138);
  pauVar8 = (undefined1 (*) [16])(param_1 + 0x208);
  pauVar11 = *(undefined1 (**) [16])(param_1 + 4);
  puVar4 = *pauVar5;
  pauVar6 = pauVar8;
  while (pauVar5 < (undefined1 (*) [16])(puVar4 + iVar10 * 2)) {
    pauVar7 = pauVar11 + 1;
    pauVar9 = pauVar5 + 1;
    auVar17 = *pauVar5;
    pauVar5 = pauVar5 + 2;
    auVar15 = *pauVar11;
    pauVar11 = pauVar11 + 2;
    auVar13 = VectorMultiply(SUB168(*pauVar9,0),SUB168(*pauVar7,0),2,0);
    auVar20 = VectorMultiply(SUB168(*pauVar9,8),SUB168(*pauVar7,8),2,0);
    auVar14 = VectorMultiply(auVar17._0_8_,auVar15._0_8_,2,0);
    auVar17 = VectorMultiply(auVar17._8_8_,auVar15._8_8_,2,0);
    in_d7 = in_d7 & 0xffffffffffffff00 | (ulonglong)param_3 & 0xff;
    in_d6 = in_d6 & 0xffffffffffffff00 | (ulonglong)param_3 & 0xff;
    uVar12 = VectorRoundShiftRightNarrow(auVar13,0xe,2,0);
    uVar12 = SatQ(uVar12,2,0);
    uVar18 = VectorRoundShiftRightNarrow(auVar20,0xe,2,0);
    uVar19 = SatQ(uVar18,2,0);
    uVar18 = VectorRoundShiftRightNarrow(auVar14,0xe,2,0);
    uVar18 = SatQ(uVar18,2,0);
    uVar16 = VectorRoundShiftRightNarrow(auVar17,0xe,2,0);
    uVar16 = SatQ(uVar16,2,0);
    in_d5 = in_d5 & 0xffffffffffffff00 | (ulonglong)param_3 & 0xff;
    in_d4 = in_d4 & 0xffffffffffffff00 | (ulonglong)param_3 & 0xff;
    uVar1 = VectorGetElement(in_d5,0,2,0);
    auVar17 = VectorMultiply(uVar12,uVar1,2);
    uVar1 = VectorGetElement(in_d4,0,2,0);
    auVar14 = VectorMultiply(uVar19,uVar1,2);
    uVar1 = VectorGetElement(in_d7,0,2,0);
    auVar15 = VectorMultiply(uVar18,uVar1,2);
    uVar1 = VectorGetElement(in_d6,0,2,0);
    auVar13 = VectorMultiply(uVar16,uVar1,2);
    uVar12 = VectorRoundShiftRightNarrow(auVar17,0xd,2,0);
    uVar18 = SatQ(uVar12,2,0);
    uVar12 = VectorRoundShiftRightNarrow(auVar14,0xd,2,0);
    uVar12 = SatQ(uVar12,2,0);
    uVar16 = VectorRoundShiftRightNarrow(auVar15,0xd,2,0);
    uVar16 = SatQ(uVar16,2,0);
    uVar19 = VectorRoundShiftRightNarrow(auVar13,0xd,2,0);
    uVar19 = SatQ(uVar19,2,0);
    auVar17._8_8_ = uVar12;
    auVar17._0_8_ = uVar18;
    auVar15._8_8_ = uVar19;
    auVar15._0_8_ = uVar16;
    auVar17 = VectorAdd(auVar17,pauVar6[1],2,0);
    auVar17 = SatQ(auVar17,2,0);
    auVar15 = VectorAdd(auVar15,*pauVar6,2,0);
    auVar15 = SatQ(auVar15,2,0);
    *(longlong *)*pauVar6 = auVar15._0_8_;
    *(longlong *)(*pauVar6 + 8) = auVar15._8_8_;
    *(longlong *)pauVar6[1] = auVar17._0_8_;
    *(longlong *)(pauVar6[1] + 8) = auVar17._8_8_;
    pauVar6 = pauVar6 + 2;
  }
  iVar10 = *(int *)(param_1 + 0x3134);
  pauVar6 = (undefined1 (*) [16])(param_1 + (iVar10 + 0x104) * 2);
  pauVar5 = pauVar8;
  if (pauVar8 < pauVar6) {
    do {
      uVar1 = *(undefined4 *)(*pauVar5 + 4);
      uVar2 = *(undefined4 *)(*pauVar5 + 8);
      uVar3 = *(undefined4 *)(*pauVar5 + 0xc);
      pauVar11 = pauVar5 + 1;
      *param_2 = *(undefined4 *)*pauVar5;
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      param_2 = param_2 + 4;
      pauVar5 = pauVar11;
    } while (pauVar11 < pauVar6);
    iVar10 = *(int *)(param_1 + 0x3134);
    pauVar6 = (undefined1 (*) [16])(param_1 + (iVar10 + 0x104) * 2);
  }
  pauVar5 = (undefined1 (*) [16])(param_1 + (*(int *)(param_1 + 0xc28) + 0x104) * 2);
  if (pauVar6 < pauVar5) {
    do {
      puVar4 = *pauVar6;
      uVar1 = *(undefined4 *)(*pauVar6 + 4);
      uVar2 = *(undefined4 *)(*pauVar6 + 8);
      uVar3 = *(undefined4 *)(*pauVar6 + 0xc);
      pauVar6 = pauVar6 + 1;
      *(undefined4 *)*pauVar8 = *(undefined4 *)puVar4;
      *(undefined4 *)(*pauVar8 + 4) = uVar1;
      *(undefined4 *)(*pauVar8 + 8) = uVar2;
      *(undefined4 *)(*pauVar8 + 0xc) = uVar3;
      pauVar8 = pauVar8 + 1;
    } while (pauVar6 < pauVar5);
    iVar10 = *(int *)(param_1 + 0x3134);
    pauVar5 = (undefined1 (*) [16])(param_1 + (*(int *)(param_1 + 0xc28) + 0x104) * 2);
  }
  pauVar6 = (undefined1 (*) [16])((int)pauVar5 + iVar10 * -2);
  if (pauVar5 <= pauVar6) {
    return;
  }
  do {
    *(undefined4 *)*pauVar6 = 0;
    *(undefined4 *)(*pauVar6 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(*pauVar6 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(*pauVar6 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    pauVar6 = pauVar6 + 1;
  } while (pauVar6 < pauVar5);
  return;
}
