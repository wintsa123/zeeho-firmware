// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054d3c
// 地址：0x54d3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00054e0c) */

void FUN_00054d3c(float param_1,float param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;

  pfVar2 = param_5 + 0x41;
  iVar3 = 0;
  fVar5 = 1e-06;
  fVar1 = 0.4;
  if (param_3 == 0) {
    fVar5 = param_2;
    fVar1 = param_1;
  }
  do {
    iVar3 = iVar3 + 1;
    *param_5 = *param_5 / (*param_4 + 1e-10);
    fVar4 = *pfVar2 / (*param_4 + 1e-10);
    *pfVar2 = fVar4;
    fVar4 = SQRT(fVar4 * fVar4 + *param_5 * *param_5);
    if (fVar5 < fVar4) {
      fVar4 = fVar5 / (fVar4 + 1e-10);
      *param_5 = *param_5 * fVar4;
      *pfVar2 = *pfVar2 * fVar4;
    }
    *param_5 = *param_5 * fVar1;
    param_5 = param_5 + 1;
    *pfVar2 = *pfVar2 * fVar1;
    pfVar2 = pfVar2 + 1;
    param_4 = param_4 + 1;
  } while (iVar3 != 0x41);
  return;
}
