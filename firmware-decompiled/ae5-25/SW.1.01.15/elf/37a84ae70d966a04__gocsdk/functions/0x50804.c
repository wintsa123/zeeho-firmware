// 功能：实现 InfiniteStep：处理相关业务逻辑；调用 webrtc::intelligibility::VarianceArray::InfiniteStep、FUN_000507d4、VectorUnsignedToFloat、FUN_00088518，操作全局量 LAB_00050854、LAB_00050934，根据条件分支处理，包含循环遍历。
// 名称：InfiniteStep
// 地址：0x50804
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* webrtc::intelligibility::VarianceArray::InfiniteStep(std::complex<float> const*, bool) */

void __thiscall
webrtc::intelligibility::VarianceArray::InfiniteStep
          (VarianceArray *this,complex *param_1,bool param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  complex *pcVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;

  *(undefined4 *)(this + 0x38) = 0;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  if (*(int *)(this + 0x24) != 0) {
    iVar7 = 0;
    pcVar6 = param_1 + 4;
    uVar5 = 0;
    do {
      uVar9 = CONCAT44(*(undefined4 *)pcVar6,*(undefined4 *)(pcVar6 + -4));
      if (param_2) {
        iVar4 = *(int *)(this + 0x34);
        iVar3 = *(int *)this;
        if (iVar4 != 1) goto LAB_00050854;
LAB_00050934:
        iVar4 = *(int *)(this + 0x1c);
        *(undefined8 *)(iVar3 + uVar5 * 8) = uVar9;
        fVar14 = 0.0;
        *(undefined4 *)(iVar4 + iVar7) = 0;
      }
      else {
        uVar9 = FUN_000507d4(*(undefined4 *)(pcVar6 + -4),*(undefined4 *)pcVar6);
        iVar4 = *(int *)(this + 0x34);
        iVar3 = *(int *)this;
        if (iVar4 == 1) goto LAB_00050934;
LAB_00050854:
        fVar11 = (float)((ulonglong)uVar9 >> 0x20);
        pfVar1 = (float *)(iVar3 + uVar5 * 8);
        fVar13 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = *(int *)(this + 0x20);
        fVar8 = (float)uVar9 - *pfVar1;
        fVar10 = fVar11 - pfVar1[1];
        fVar14 = *(float *)(iVar3 + iVar7);
        fVar12 = fVar8 / fVar13 + *pfVar1;
        fVar13 = fVar10 / fVar13 + pfVar1[1];
        *pfVar1 = fVar12;
        pfVar1[1] = fVar13;
        fVar8 = (float)FUN_00088518(fVar8,-fVar10,(float)uVar9 - fVar12,fVar11 - fVar13);
        fVar14 = fVar14 + fVar8;
        iVar2 = *(int *)(this + 0x1c);
        fVar8 = (float)VectorUnsignedToFloat(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(iVar3 + iVar7) = fVar14;
        fVar14 = fVar14 / fVar8;
        *(float *)(iVar2 + iVar7) = fVar14;
      }
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 8;
      iVar7 = iVar7 + 4;
      fVar8 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(this + 0x38) = *(float *)(this + 0x38) + (fVar14 - *(float *)(this + 0x38)) / fVar8
      ;
    } while (uVar5 < *(uint *)(this + 0x24));
  }
  return;
}
