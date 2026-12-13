// 功能：功能未能确认；可见对 aec_rdft_inverse_128、aec_rdft_forward_128 的调用。
// 名称：FUN_000818f8
// 地址：0x818f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000818f8(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;

  iVar2 = *(int *)(param_1 + 0xd900);
  if (0 < iVar2) {
    pfVar9 = (float *)(param_1 + 0x4b40);
    pfVar8 = (float *)(param_1 + 0x4c3c);
    iVar10 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0xd688) + iVar10;
      iVar11 = iVar6 * 0x41;
      if (iVar2 <= iVar6) {
        iVar11 = iVar2 * -0x41 + iVar11;
      }
      iVar2 = (iVar11 + 0x28f) * 4;
      pfVar3 = (float *)(iVar2 + 0x2080 + param_1);
      pfVar7 = (float *)(iVar2 + param_1);
      pfVar1 = param_3 + 0x41;
      pfVar4 = param_2;
      pfVar5 = param_3;
      do {
        *pfVar4 = *pfVar3 * *pfVar1 + *pfVar7 * *pfVar5;
        fVar13 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        fVar15 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        fVar12 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar14 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar4[1] = -(fVar15 * fVar13) + fVar12 * fVar14;
        pfVar4 = pfVar4 + 2;
      } while (pfVar7 != (float *)(iVar2 + param_1 + 0x100));
      iVar2 = param_1 + iVar11 * 4;
      param_2[1] = *(float *)(iVar2 + 0x2bbc) * param_3[0x81] +
                   *(float *)(iVar2 + 0xb3c) * param_3[0x40];
      aec_rdft_inverse_128(param_2);
      memset(param_2 + 0x40,0,0x100);
      pfVar1 = param_2;
      do {
        *pfVar1 = *pfVar1 * 0.015625;
        pfVar1 = pfVar1 + 1;
      } while (param_2 + 0x40 != pfVar1);
      aec_rdft_forward_128(param_2);
      pfVar5 = pfVar8 + 0x7e1;
      pfVar9[-1] = pfVar9[-1] + *param_2;
      pfVar9[0x3f] = pfVar9[0x3f] + param_2[1];
      pfVar1 = pfVar9;
      pfVar4 = param_2;
      do {
        *pfVar1 = pfVar4[2] + *pfVar1;
        pfVar1 = pfVar1 + 1;
        *pfVar5 = pfVar4[3] + *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar4 = pfVar4 + 2;
      } while (pfVar1 != pfVar8);
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 0x41;
      pfVar8 = pfVar8 + 0x41;
      iVar2 = *(int *)(param_1 + 0xd900);
    } while (iVar10 < iVar2);
  }
  return;
}
