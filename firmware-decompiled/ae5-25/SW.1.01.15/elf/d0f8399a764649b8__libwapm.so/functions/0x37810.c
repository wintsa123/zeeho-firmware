// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00037810
// 地址：0x37810
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint FUN_00037810(int param_1,int param_2,int *param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;

  pfVar6 = (float *)(param_1 + 0x30);
  pfVar5 = (float *)(param_2 + 0x30);
  if (*param_3 == 0) {
    pfVar1 = pfVar5;
    pfVar7 = pfVar6;
    do {
      fVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar2 = pfVar1 + 1;
      if (0.0 < fVar8) {
        *pfVar1 = fVar8 * 0.5;
        *param_3 = 1;
      }
      pfVar1 = pfVar2;
    } while ((float *)(param_2 + 0xb0) != pfVar2);
  }
  uVar3 = 0;
  iVar4 = 0xc;
  do {
    fVar9 = *pfVar5 + (*pfVar6 - *pfVar5) * 0.015625;
    *pfVar5 = fVar9;
    pfVar5 = pfVar5 + 1;
    fVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    if (fVar9 < fVar8) {
      uVar3 = uVar3 | 1 << (iVar4 - 0xcU & 0xff);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x2c);
  return uVar3;
}
