// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqrtf、sqrt、FUN_414faa2c，根据条件分支处理，返回处理结果。
// 名称：FUN_414faa98
// 地址：0x414faa98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414faa98(float param_1)

{
  float fVar1;
  float fVar2;
  undefined8 in_d0;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;

  if ((param_1 < 1e-06) && (-1e-06 < param_1)) {
    return 0.0;
  }
  fVar2 = (float)in_d0;
  fVar6 = fVar2 / 3.0;
  fVar5 = fVar2 * fVar2 * fVar2;
  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  fVar7 = fVar1 - fVar2 * fVar6;
  param_1 = ((fVar5 + fVar5) / 27.0 - (fVar2 * fVar1) / 3.0) + param_1;
  fVar2 = (fVar7 * fVar7 * fVar7) / 27.0 + param_1 * param_1 * 0.25;
  if (fVar2 < 0.0) {
    fVar2 = sqrtf(-fVar7);
    fVar1 = fVar2 * 1.1547005;
    fVar2 = (-5.196152 / (fVar7 * fVar2)) * -param_1 * 0.5;
    dVar8 = (double)fVar2;
    dVar3 = sqrt(dVar8 + 1.0);
    dVar4 = sqrt(1.0 - dVar8);
    fVar5 = -fVar6 + -(fVar1 * (float)(((double)(float)dVar4 * -0.401644 - dVar8 * 0.0686804) +
                                      (double)(float)dVar3 * 0.401644));
    if ((fVar5 < -0.01) || (1.01 < fVar5)) {
      dVar9 = (double)(fVar2 * fVar2) * 0.00218245;
      fVar5 = (float)((0.463614 - dVar8 * 0.0347815) + dVar9 + (double)(float)dVar3 * 0.402421) *
              fVar1 - fVar6;
      if ((fVar5 < -0.01) || (1.01 < fVar5)) {
        fVar5 = (float)((double)(float)dVar4 * 0.402421 + 0.463614 + dVar8 * 0.0347815 + dVar9) *
                -fVar1 - fVar6;
      }
    }
  }
  else {
    fVar1 = sqrtf(fVar2);
    fVar2 = -param_1 * 0.5;
    fVar7 = (float)FUN_414faa2c(fVar2 + fVar1);
    fVar2 = (float)FUN_414faa2c(fVar2 - fVar1);
    fVar5 = (fVar7 + fVar2) - fVar6;
    if ((fVar5 < -0.01) || (1.01 < fVar5)) {
      fVar5 = -fVar7 - fVar6;
    }
  }
  return fVar5;
}
