// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000e784c
// 地址：0xe784c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e784c(float *param_1)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;

  fVar13 = (param_1[9] - param_1[0xb]) * 0.70710677;
  fVar16 = param_1[8] - param_1[10];
  fVar3 = param_1[6];
  fVar4 = param_1[4];
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  fVar14 = fVar13 + fVar16 * -0.70710677;
  fVar6 = (param_1[0xc] - param_1[0xe]) * 0.70710677;
  fVar7 = (param_1[0xd] - param_1[0xf]) * 0.70710677;
  fVar10 = param_1[8] + param_1[10];
  fVar19 = *param_1 + param_1[2];
  fVar9 = param_1[0xc] + param_1[0xe];
  fVar13 = fVar13 + fVar16 * 0.70710677;
  fVar11 = param_1[9] + param_1[0xb];
  fVar5 = param_1[1] - param_1[3];
  fVar12 = param_1[0xd] + param_1[0xf];
  fVar15 = fVar6 + fVar7;
  fVar16 = *param_1 - param_1[2];
  fVar17 = param_1[1] + param_1[3];
  fVar8 = fVar19 + fVar3 + fVar4;
  fVar19 = fVar19 - (fVar3 + fVar4);
  fVar20 = fVar17 - (fVar2 + fVar1);
  fVar17 = fVar17 + fVar2 + fVar1;
  fVar18 = (fVar2 - fVar1) + fVar16;
  param_1[8] = fVar8 - (fVar10 + fVar9);
  fVar16 = (fVar1 - fVar2) + fVar16;
  fVar1 = (fVar4 - fVar3) + fVar5;
  *param_1 = fVar10 + fVar9 + fVar8;
  param_1[1] = fVar11 + fVar12 + fVar17;
  fVar2 = fVar13 + (fVar6 - fVar7);
  fVar5 = (fVar3 - fVar4) + fVar5;
  param_1[0xc] = (fVar12 - fVar11) + fVar19;
  param_1[0xf] = (fVar7 - fVar6) + fVar13 + fVar1;
  param_1[4] = (fVar11 - fVar12) + fVar19;
  param_1[9] = fVar17 - (fVar11 + fVar12);
  param_1[2] = fVar2 + fVar18;
  param_1[0xe] = (fVar15 - fVar14) + fVar16;
  param_1[0xd] = (fVar10 - fVar9) + fVar20;
  param_1[5] = (fVar9 - fVar10) + fVar20;
  param_1[10] = fVar18 - fVar2;
  param_1[0xb] = fVar5 - (fVar14 + fVar15);
  param_1[7] = ((fVar6 - fVar7) - fVar13) + fVar1;
  param_1[6] = (fVar14 - fVar15) + fVar16;
  param_1[3] = fVar14 + fVar15 + fVar5;
  return;
}
