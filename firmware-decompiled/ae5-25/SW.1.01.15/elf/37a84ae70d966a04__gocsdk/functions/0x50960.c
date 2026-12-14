// 功能：实现 DecayStep：处理相关业务逻辑；调用 webrtc::intelligibility::VarianceArray::DecayStep、FUN_000507d4、FUN_00088518、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DecayStep
// 地址：0x50960
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::intelligibility::VarianceArray::DecayStep(std::complex<float> const*, bool) */

void webrtc::intelligibility::VarianceArray::DecayStep(complex *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  uint in_fpscr;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;

  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar7 = 0;
    puVar8 = (undefined4 *)(param_2 + 4);
    uVar5 = 0;
    do {
      iVar1 = uVar5 * 8;
      uVar10 = FUN_000507d4(puVar8[-1],*puVar8);
      fVar9 = (float)((ulonglong)uVar10 >> 0x20);
      fVar12 = (float)uVar10;
      if (*(int *)(param_1 + 0x34) == 1) {
        iVar2 = *(int *)(param_1 + 4);
        *(undefined8 *)(*(int *)param_1 + iVar1) = uVar10;
        uVar10 = FUN_00088518(fVar12,fVar9,fVar12,-fVar9);
        iVar3 = *(int *)(param_1 + 0x1c);
        *(undefined8 *)(iVar2 + iVar1) = uVar10;
        fVar9 = 0.0;
        *(undefined4 *)(iVar3 + iVar7) = 0;
      }
      else {
        fVar11 = *(float *)(param_1 + 0x2c);
        pfVar4 = (float *)(*(int *)param_1 + iVar1);
        pfVar6 = (float *)(*(int *)(param_1 + 4) + iVar1);
        fVar13 = *pfVar6;
        fVar14 = pfVar6[1];
        pfVar4[1] = (1.0 - fVar11) * fVar9 + fVar11 * pfVar4[1];
        *pfVar4 = (1.0 - fVar11) * fVar12 + fVar11 * *pfVar4;
        fVar11 = *(float *)(param_1 + 0x2c);
        uVar10 = FUN_00088518((1.0 - fVar11) * fVar12,(1.0 - fVar11) * fVar9,fVar12,-fVar9);
        fVar9 = (float)uVar10 + fVar11 * fVar13;
        pfVar6[1] = (float)((ulonglong)uVar10 >> 0x20) + fVar11 * fVar14;
        *pfVar6 = fVar9;
        fVar12 = (float)FUN_00088518(*pfVar4,pfVar4[1],*pfVar4,-pfVar4[1]);
        fVar9 = fVar9 - fVar12;
        *(float *)(*(int *)(param_1 + 0x1c) + iVar7) = fVar9;
      }
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 2;
      iVar7 = iVar7 + 4;
      fVar12 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x38) + (fVar9 - *(float *)(param_1 + 0x38)) / fVar12;
    } while (uVar5 < *(uint *)(param_1 + 0x24));
  }
  return;
}
