// 功能：实现 WebRtcNsx_AnalysisUpdateNeon：设置、写入或发送数据；调用 VectorMultiply、VectorRoundShiftRightNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNsx_AnalysisUpdateNeon
// 地址：0x6f18c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcNsx_AnalysisUpdateNeon(int param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;

  iVar8 = *(int *)(param_1 + 0xc28);
  iVar7 = *(int *)(param_1 + 0x3134);
  puVar9 = (undefined4 *)(param_1 + (iVar8 + 4) * 2);
  puVar11 = (undefined4 *)(param_1 + (iVar7 + 4) * 2);
  if (puVar11 < puVar9) {
    puVar10 = (undefined8 *)(param_1 + 8);
    do {
      uVar1 = *puVar11;
      uVar2 = puVar11[1];
      uVar3 = puVar11[2];
      uVar4 = puVar11[3];
      puVar11 = puVar11 + 4;
      *(undefined4 *)puVar10 = uVar1;
      *(undefined4 *)((int)puVar10 + 4) = uVar2;
      *(undefined4 *)(puVar10 + 1) = uVar3;
      *(undefined4 *)((int)puVar10 + 0xc) = uVar4;
      puVar10 = puVar10 + 2;
    } while (puVar11 < puVar9);
    iVar8 = *(int *)(param_1 + 0xc28);
    iVar7 = *(int *)(param_1 + 0x3134);
    puVar9 = (undefined4 *)(param_1 + (iVar8 + 4) * 2);
  }
  puVar11 = (undefined4 *)((int)param_3 + iVar7 * 2);
  puVar9 = (undefined4 *)((int)puVar9 + iVar7 * -2);
  if (param_3 < puVar11) {
    do {
      uVar1 = *param_3;
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      param_3 = param_3 + 4;
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      puVar9[3] = uVar4;
      puVar9 = puVar9 + 4;
    } while (param_3 < puVar11);
    iVar8 = *(int *)(param_1 + 0xc28);
  }
  puVar10 = *(undefined8 **)(param_1 + 4);
  puVar6 = (undefined8 *)((int)param_2 + iVar8 * 2);
  puVar5 = (undefined8 *)(param_1 + 0x18);
  uVar18 = *(undefined8 *)(param_1 + 8);
  uVar19 = *(undefined8 *)(param_1 + 0x10);
  uVar16 = *puVar10;
  uVar17 = puVar10[1];
  if (puVar6 <= param_2) {
    return;
  }
  do {
    auVar15 = VectorMultiply(uVar17,uVar19,2,0);
    auVar13 = VectorMultiply(uVar16,uVar18,2,0);
    uVar16 = puVar10[2];
    uVar17 = puVar10[3];
    uVar18 = *puVar5;
    uVar19 = puVar5[1];
    puVar5 = puVar5 + 2;
    uVar14 = VectorRoundShiftRightNarrow(auVar15,0xe);
    uVar12 = VectorRoundShiftRightNarrow(auVar13,0xe);
    *param_2 = uVar12;
    param_2[1] = uVar14;
    param_2 = param_2 + 2;
    puVar10 = puVar10 + 2;
  } while (param_2 < puVar6);
  return;
}
