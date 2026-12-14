// 功能：实现 BlockBasedMovingAverage：处理相关业务逻辑；调用 webrtc::intelligibility::VarianceArray::BlockBasedMovingAverage、FUN_00088518、VectorUnsignedToFloat，操作全局量 LAB_00050714，根据条件分支处理，包含循环遍历。
// 名称：BlockBasedMovingAverage
// 地址：0x50480
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::intelligibility::VarianceArray::BlockBasedMovingAverage(std::complex<float> const*, bool)
    */

void webrtc::intelligibility::VarianceArray::BlockBasedMovingAverage(complex *param_1,bool param_2)

{
  complex cVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  float *pfVar15;
  uint in_fpscr;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 unaff_d8;
  float fVar19;
  uint uVar20;

  iVar12 = *(int *)(param_1 + 0x24);
  if (iVar12 == 0) {
    uVar3 = *(int *)(param_1 + 0x34) + 1;
    if (uVar3 < 10) goto LAB_00050714;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar20 = *(uint *)(param_1 + 0x28);
    uVar3 = *(int *)(param_1 + 0x30) + 1;
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    pfVar5 = (float *)(param_2 + 4);
    pfVar6 = (float *)(iVar9 + 4);
    pfVar8 = (float *)(iVar7 + 4);
    do {
      pfVar10 = pfVar5 + 2;
      pfVar8[-1] = pfVar8[-1] + pfVar5[-1];
      *pfVar8 = *pfVar8 + *pfVar5;
      uVar16 = FUN_00088518(pfVar5[-1],*pfVar5,pfVar5[-1],-*pfVar5);
      pfVar6[-1] = pfVar6[-1] + (float)uVar16;
      *pfVar6 = *pfVar6 + (float)((ulonglong)uVar16 >> 0x20);
      pfVar5 = pfVar10;
      pfVar6 = pfVar6 + 2;
      pfVar8 = pfVar8 + 2;
    } while (pfVar10 != (float *)((uint)param_2 + iVar12 * 8 + 4));
    uVar3 = *(int *)(param_1 + 0x34) + 1;
    if (uVar3 < 10) {
LAB_00050714:
      *(uint *)(param_1 + 0x34) = uVar3;
      return;
    }
    pfVar11 = *(float **)(param_1 + 0x1c);
    uVar3 = *(int *)(param_1 + 0x30) + 1;
    pfVar14 = pfVar11 + iVar12;
    iVar12 = *(int *)(param_1 + 0x30) * 8;
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + -4);
    piVar13 = (int *)(*(int *)(param_1 + 0x18) + -4);
    cVar1 = param_1[0x3c];
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar20 = *(uint *)(param_1 + 0x28);
    pfVar5 = (float *)(*(int *)param_1 + 4);
    pfVar6 = (float *)(*(int *)(param_1 + 4) + 4);
    pfVar8 = (float *)(iVar7 + 4);
    pfVar10 = (float *)(iVar9 + 4);
    do {
      fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
      piVar2 = piVar2 + 1;
      pfVar15 = (float *)(*piVar2 + iVar12);
      piVar13 = piVar13 + 1;
      if (cVar1 != (complex)0x0) {
        fVar19 = (float)VectorUnsignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
      }
      pfVar4 = (float *)(*piVar13 + iVar12);
      if (cVar1 == (complex)0x0) {
        fVar19 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      }
      pfVar5[-1] = pfVar5[-1] - *pfVar15;
      fVar19 = 1.0 / fVar19;
      *pfVar5 = *pfVar5 - pfVar15[1];
      pfVar6[-1] = pfVar6[-1] - *pfVar4;
      *pfVar6 = *pfVar6 - pfVar4[1];
      fVar17 = *pfVar8;
      *pfVar15 = pfVar8[-1] * 0.1;
      pfVar15[1] = fVar17 * 0.1;
      fVar17 = *pfVar10;
      *pfVar4 = pfVar10[-1] * 0.1;
      pfVar4[1] = fVar17 * 0.1;
      pfVar8[-1] = 0.0;
      *pfVar8 = 0.0;
      pfVar10[-1] = 0.0;
      *pfVar10 = 0.0;
      pfVar5[-1] = pfVar5[-1] + *pfVar15;
      *pfVar5 = *pfVar5 + pfVar15[1];
      fVar18 = *pfVar4 + pfVar6[-1];
      unaff_d8 = CONCAT44(fVar19,fVar18);
      pfVar6[-1] = fVar18;
      *pfVar6 = *pfVar6 + pfVar4[1];
      fVar17 = (float)FUN_00088518(fVar19 * pfVar5[-1],fVar19 * *pfVar5,pfVar5[-1],-*pfVar5);
      *pfVar11 = fVar19 * fVar18 - fVar19 * fVar17;
      pfVar11 = pfVar11 + 1;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar6 + 2;
      pfVar8 = pfVar8 + 2;
      pfVar10 = pfVar10 + 2;
    } while (pfVar11 != pfVar14);
  }
  *(uint *)(param_1 + 0x30) = uVar3;
  if (uVar20 <= uVar3) {
    param_1[0x3c] = (complex)0x1;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
