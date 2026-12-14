// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00274524
// 地址：0x274524
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00274524(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  fVar10 = *param_2;
  fVar9 = param_2[3] + fVar10;
  fVar1 = param_2[6] + param_2[9];
  fVar2 = fVar1 + param_2[0xc] + param_2[0xf];
  fVar3 = param_2[9] + param_2[0xc];
  fVar8 = (fVar9 + fVar1) * 1.7320508;
  fVar7 = fVar9 + fVar9 + fVar2;
  fVar6 = fVar10 + fVar3 * 0.5;
  fVar5 = (param_2[3] + param_2[6]) * 0.8660254;
  fVar1 = (fVar8 + fVar7) * 0.25881904;
  fVar4 = fVar5 + fVar6;
  fVar7 = (fVar7 - fVar8) * 0.9659258;
  fVar8 = (fVar9 - fVar2) * 0.70710677;
  fVar6 = fVar6 - fVar5;
  fVar10 = fVar10 - fVar3;
  fVar2 = fVar4 + fVar1;
  fVar4 = fVar4 - fVar1;
  param_1[9] = fVar2;
  param_1[8] = fVar2;
  fVar1 = fVar6 - fVar7;
  param_1[3] = fVar4;
  param_1[2] = fVar4;
  fVar6 = fVar6 + fVar7;
  param_1[5] = fVar1;
  *param_1 = fVar1;
  fVar1 = fVar10 + fVar8;
  param_1[0xb] = fVar6;
  param_1[6] = fVar6;
  fVar10 = fVar10 - fVar8;
  param_1[10] = fVar1;
  param_1[7] = fVar1;
  param_1[4] = fVar10;
  param_1[1] = fVar10;
  return;
}
