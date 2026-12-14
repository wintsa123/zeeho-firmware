// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorFloatToSignedFixed、__aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b685a0
// 地址：0x41b685a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b685a0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  float fVar18;

  iVar5 = *(int *)(param_3 + 0x50);
  iVar4 = *(int *)(param_3 + 0x54);
  fVar8 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar11 + 0.5;
  fVar14 = (float)*(undefined8 *)(param_3 + 0x1c);
  fVar8 = fVar8 + 0.5;
  fVar16 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x1c) >> 0x20);
  fVar12 = fVar11 * fVar14 + fVar8 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar13 = fVar11 * fVar16 + fVar8 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  if ((int)((uint)*(byte *)(param_3 + 0x46) << 0x1f) < 0) {
    iVar9 = VectorFloatToSignedFixed(fVar12,0x20,0x10);
    iVar10 = VectorFloatToSignedFixed(fVar13,0x20,0x10);
    iVar15 = VectorFloatToSignedFixed(fVar14,0x20,0x10);
    iVar17 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    for (puVar2 = param_1; puVar2 < param_1 + param_6; puVar2 = puVar2 + 1) {
      __aeabi_idivmod(iVar9 >> 0x10,iVar5);
      __aeabi_idivmod(iVar10 >> 0x10,iVar4);
      iVar6 = extraout_r1;
      if (extraout_r1 < 0) {
        iVar6 = extraout_r1 + iVar5;
      }
      iVar1 = extraout_r1_00;
      if (extraout_r1_00 < 0) {
        iVar1 = extraout_r1_00 + iVar4;
      }
      *puVar2 = *(undefined4 *)
                 (*(int *)(param_3 + 0x4c) + iVar6 * 4 + *(int *)(param_3 + 0x68) * iVar1);
      iVar9 = iVar9 + iVar15;
      iVar10 = iVar10 + iVar17;
    }
  }
  else {
    fVar18 = *(float *)(param_3 + 0x24);
    fVar8 = fVar11 * fVar18 + fVar8 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x34);
    puVar2 = param_1;
    while (puVar2 < param_1 + param_6) {
      if (fVar8 == 0.0) {
        fVar11 = 1.0;
      }
      else {
        fVar11 = 1.0 / fVar8;
      }
      fVar8 = fVar8 + fVar18;
      fVar7 = fVar11 * fVar12;
      fVar11 = fVar11 * fVar13;
      fVar12 = fVar12 + fVar14;
      fVar13 = fVar13 + fVar16;
      __aeabi_idivmod((int)fVar7 - (uint)(fVar7 < 0.0),iVar5);
      __aeabi_idivmod((int)fVar11 - (uint)(fVar11 < 0.0),iVar4);
      iVar9 = extraout_r1_01;
      if (extraout_r1_01 < 0) {
        iVar9 = extraout_r1_01 + iVar5;
      }
      iVar10 = extraout_r1_02;
      if (extraout_r1_02 < 0) {
        iVar10 = extraout_r1_02 + iVar4;
      }
      puVar3 = puVar2 + 1;
      *puVar2 = *(undefined4 *)
                 (*(int *)(param_3 + 0x4c) + iVar9 * 4 + *(int *)(param_3 + 0x68) * iVar10);
      puVar2 = puVar3;
      if (fVar8 == 0.0) {
        fVar8 = fVar8 + fVar18;
      }
    }
  }
  return param_1;
}
