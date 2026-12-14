// 功能：内部函数：作为内部辅助例程执行数据处理；调用 pow、NAN、FUN_0007caf0、VectorSignedToFloat、sincosf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053458
// 地址：0x53458
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00053458(int param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint in_fpscr;
  double dVar9;
  float fVar10;
  float fVar11;
  float local_38;
  float local_34;

  dVar9 = 200.0;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    dVar9 = 50.0;
  }
  dVar9 = pow((double)(1.0 - *(float *)(param_1 + 0x44)),dVar9);
  fVar11 = (float)(1.0 - dVar9);
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar7 = 4;
    uVar6 = 0;
    do {
      fVar10 = *(float *)(*(int *)(param_1 + 0x38) + uVar6 * 4);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar10) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
          *param_2 < fVar10) {
        uVar3 = FUN_0007caf0(param_1 + 0x58);
        fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        sincosf((fVar10 * 6.2831855) / 32767.0,&local_34,&local_38);
        fVar10 = *param_2;
        pfVar4 = (float *)(*(int *)(param_1 + 0x34) + iVar7);
        pfVar5 = (float *)(*(int *)(param_1 + 0x34) + uVar6 * 8);
        pfVar8 = (float *)(*(int *)(param_1 + 0x38) + uVar6 * 4);
        *pfVar5 = local_38 * fVar11 * fVar10 + (1.0 - fVar11) * *pfVar5;
        *pfVar4 = local_34 * fVar11 * fVar10 + (1.0 - fVar11) * *pfVar4;
        fVar10 = *pfVar8;
        *pfVar8 = fVar10 - (fVar10 - *param_2) * fVar11;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 8;
      param_2 = param_2 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x14));
  }
  return;
}
