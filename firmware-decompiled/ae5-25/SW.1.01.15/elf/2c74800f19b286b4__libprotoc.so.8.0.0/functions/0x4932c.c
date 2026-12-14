// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004932c
// 地址：0x4932c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004932c(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar6 = *param_1;
  fVar7 = param_1[-4];
  fVar2 = param_1[1];
  fVar5 = param_1[2];
  fVar4 = param_1[3];
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  pfVar1 = param_1 + -4;
  if (fVar6 < fVar7) {
    do {
      param_1 = pfVar1;
      fVar3 = param_1[1];
      param_1[4] = fVar7;
      param_1[1] = 0.0;
      param_1[6] = param_1[2];
      param_1[5] = fVar3;
      param_1[2] = 0.0;
      param_1[7] = param_1[3];
      param_1[3] = 0.0;
      fVar7 = param_1[-4];
      pfVar1 = param_1 + -4;
    } while (fVar6 < fVar7);
  }
  *param_1 = fVar6;
  param_1[1] = fVar2;
  param_1[2] = fVar5;
  param_1[3] = fVar4;
  return;
}
