// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c0fa
// 地址：0x2c0fa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002c0fa(float *param_1,float *param_2)

{
  float *pfVar2;
  float *pfVar1;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar4 = param_2[0x40] * param_2[0x40] * 0.5 + *param_2 * *param_2 * 0.5;
  pfVar1 = param_2 + 1;
  do {
    pfVar2 = pfVar1 + 1;
    fVar4 = fVar4 + pfVar1[0x41] * pfVar1[0x41] + *pfVar1 * *pfVar1;
    pfVar1 = pfVar2;
  } while (param_2 + 0x40 != pfVar2);
  fVar3 = param_1[1];
  param_1[1] = (float)((int)fVar3 + 1);
  fVar4 = *param_1 + fVar4 * 0.0078125;
  *param_1 = fVar4;
  if (4 < (int)fVar3 + 1) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    fVar4 = fVar4 * 0.00390625;
    param_1[2] = fVar4;
    if (0.0 < fVar4) {
      if (param_1[5] <= fVar4) {
        param_1[5] = param_1[5] * 1.001;
      }
      else {
        param_1[5] = fVar4;
      }
    }
    fVar3 = param_1[4];
    fVar5 = param_1[3];
    param_1[4] = (float)((int)fVar3 + 1);
    param_1[3] = fVar4 + fVar5;
    if (0x32 < (int)fVar3 + 1) {
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      param_1[6] = (fVar4 + fVar5) / 50.0;
    }
  }
  return;
}
