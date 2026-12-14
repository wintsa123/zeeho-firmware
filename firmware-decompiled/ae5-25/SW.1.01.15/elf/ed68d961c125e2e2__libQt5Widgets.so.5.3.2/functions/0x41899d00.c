// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atanf，根据条件分支处理，返回处理结果。
// 名称：FUN_41899d00
// 地址：0x41899d00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41899d00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar7 = *param_1;
  fVar6 = *param_2;
  fVar4 = param_1[1];
  fVar3 = param_2[1];
  if (fVar7 == fVar6) {
    fVar6 = 270.0;
    if (fVar3 <= fVar4) {
      fVar6 = 90.0;
    }
  }
  else {
    fVar5 = fVar4;
    fVar1 = fVar6;
    fVar2 = fVar7;
    if (fVar7 <= fVar6) {
      fVar5 = fVar3;
      fVar1 = fVar7;
      fVar2 = fVar6;
      fVar3 = fVar4;
    }
    fVar3 = atanf(-(fVar5 - fVar3) / (fVar2 - fVar1));
    if (fVar7 < fVar6) {
      fVar6 = 180.0 - fVar3 * 57.295776;
    }
    else {
      fVar6 = -(fVar3 * 57.295776);
    }
  }
  return fVar6;
}
