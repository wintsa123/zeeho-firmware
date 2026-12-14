// 功能：实现 WindowedStep：处理相关业务逻辑；调用 webrtc::intelligibility::VarianceArray::WindowedStep、FUN_00087e1c、FUN_000507d4、VectorUnsignedToFloat、FUN_00088518，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WindowedStep
// 地址：0x50ac8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::intelligibility::VarianceArray::WindowedStep(std::complex<float> const*, bool) */

void webrtc::intelligibility::VarianceArray::WindowedStep(complex *param_1,bool param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  float *pfVar4;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  undefined8 uVar18;
  float fVar20;
  uint local_44;
  undefined4 *local_40;

  uVar2 = *(uint *)(param_1 + 0x28);
  uVar6 = *(int *)(param_1 + 0x34) + 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (uVar2 < uVar6) {
    uVar8 = uVar2;
  }
  else {
    uVar8 = uVar6;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar10 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x30);
    local_44 = 0;
    local_40 = (undefined4 *)(uint)param_2;
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + local_44 * 4);
      iVar1 = local_44 * 4;
      iVar11 = *(int *)(param_1 + 0x30);
      puVar3 = (undefined4 *)(iVar7 + iVar10 * 8);
      *puVar3 = *local_40;
      puVar3[1] = local_40[1];
      uVar18 = *(undefined8 *)(iVar7 + iVar11 * 8);
      *(undefined4 *)(iVar5 + iVar1) = 0;
      if (uVar8 < 2) {
        fVar12 = 0.0;
      }
      else {
        fVar20 = 0.0;
        uVar6 = 1;
        do {
          uVar9 = uVar6 + 1;
          FUN_00087e1c(iVar10 + uVar6,uVar2);
          puVar3 = (undefined4 *)(iVar7 + extraout_r1 * 8);
          FUN_000507d4(*puVar3,puVar3[1]);
          uVar2 = *(uint *)(param_1 + 0x28);
          iVar10 = *(int *)(param_1 + 0x30);
          iVar7 = *(int *)(*(int *)(param_1 + 0x10) + iVar1);
          FUN_00087e1c(uVar6 + iVar10,uVar2);
          pfVar4 = (float *)(iVar7 + extraout_r1_00 * 8);
          fVar14 = *pfVar4;
          fVar15 = pfVar4[1];
          fVar16 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = fVar14 - (float)uVar18;
          fVar19 = (float)((ulonglong)uVar18 >> 0x20);
          fVar13 = fVar15 - fVar19;
          fVar17 = (float)uVar18 + fVar12 / fVar16;
          fVar19 = fVar19 + fVar13 / fVar16;
          uVar18 = CONCAT44(fVar19,fVar17);
          fVar12 = (float)FUN_00088518(fVar12,-fVar13,fVar14 - fVar17,fVar15 - fVar19);
          fVar20 = fVar20 + fVar12;
          fVar12 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = *(int *)(param_1 + 0x1c);
          fVar12 = fVar20 / fVar12;
          *(float *)(iVar5 + iVar1) = fVar12;
          uVar6 = uVar9;
        } while (uVar9 != uVar8);
      }
      local_44 = local_44 + 1;
      fVar20 = (float)VectorUnsignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x38) + (fVar12 - *(float *)(param_1 + 0x38)) / fVar20;
      local_40 = local_40 + 2;
    } while (local_44 < *(uint *)(param_1 + 0x24));
    uVar6 = *(int *)(param_1 + 0x34) + 1;
  }
  FUN_00087e1c(iVar10 + 1,uVar2);
  *(uint *)(param_1 + 0x34) = uVar6;
  *(undefined4 *)(param_1 + 0x30) = extraout_r1_01;
  return;
}
