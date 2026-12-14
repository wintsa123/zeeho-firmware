// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000933e0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00058770
// 地址：0x58770
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058770(float *param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  iVar2 = 2;
  pfVar5 = (float *)&DAT_000933e0;
  pfVar6 = (float *)(rdft_w + 0x84);
  pfVar1 = param_1 + 0x7f;
  pfVar3 = param_1 + 0x7e;
  pfVar4 = param_1 + 3;
  do {
    param_1 = param_1 + 2;
    iVar2 = iVar2 + 2;
    fVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar5 = pfVar5 + -1;
    fVar9 = *param_1 - *pfVar3;
    fVar7 = (0.5 - *pfVar5) * fVar9 - fVar8 * (*pfVar4 + *pfVar1);
    fVar8 = fVar8 * fVar9 + (0.5 - *pfVar5) * (*pfVar4 + *pfVar1);
    *param_1 = *param_1 - fVar7;
    *pfVar4 = *pfVar4 - fVar8;
    *pfVar3 = *pfVar3 + fVar7;
    *pfVar1 = *pfVar1 - fVar8;
    pfVar1 = pfVar1 + -2;
    pfVar3 = pfVar3 + -2;
    pfVar4 = pfVar4 + 2;
  } while (iVar2 != 0x40);
  return;
}
