// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077f5c、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046030
// 地址：0x46030
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00046030(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  fVar11 = *(float *)(param_1 + 0x93b4);
  FUN_00077f5c(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_3 + 4));
  iVar2 = *(int *)(param_2 + 0x10);
  fVar9 = *(float *)(param_1 + 0x93b4);
  uVar6 = *(uint *)(param_2 + 0x18);
  fVar7 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (1 < uVar6) {
    uVar3 = 1;
    do {
      if (iVar2 != 0) {
        pfVar4 = *(float **)(*(int *)(param_2 + 4) + uVar3 * *(int *)(param_2 + 0x14) * 4);
        pfVar1 = *(float **)(*(int *)(param_3 + 4) + uVar3 * *(int *)(param_3 + 0x14) * 4);
        pfVar5 = pfVar4 + iVar2;
        fVar8 = fVar11;
        do {
          fVar10 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar8 = fVar8 + (fVar9 - fVar11) / fVar7;
          *pfVar1 = fVar10 * fVar8;
          pfVar1 = pfVar1 + 1;
        } while (pfVar4 != pfVar5);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar6);
  }
  return;
}
