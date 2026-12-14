// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054c40
// 地址：0x54c40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00054c40(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  pfVar2 = param_2 + 0x42;
  pfVar1 = param_2 + 0x81;
  fVar3 = param_2[0x40] * param_2[0x40] * 0.5 + *param_2 * *param_2 * 0.5;
  do {
    param_2 = param_2 + 1;
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar3 = fVar3 + fVar5 * fVar5 + *param_2 * *param_2;
  } while (pfVar2 != pfVar1);
  fVar5 = param_1[1];
  fVar3 = *param_1 + fVar3 * 0.0078125;
  param_1[1] = (float)((int)fVar5 + 1);
  *param_1 = fVar3;
  if ((int)fVar5 + 1 < 5) {
    return;
  }
  param_1[1] = 0.0;
  *param_1 = 0.0;
  fVar3 = fVar3 * 0.00390625;
  param_1[2] = fVar3;
  if (0.0 < fVar3) {
    if (param_1[5] <= fVar3) {
      param_1[5] = param_1[5] * 1.001;
    }
    else {
      param_1[5] = fVar3;
    }
  }
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  param_1[4] = (float)((int)fVar5 + 1);
  param_1[3] = fVar3 + fVar4;
  if ((int)fVar5 + 1 < 0x33) {
    return;
  }
  param_1[4] = 0.0;
  param_1[3] = 0.0;
  param_1[6] = (fVar3 + fVar4) / 50.0;
  return;
}
