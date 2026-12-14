// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bb8a8e
// 地址：0x41bb8a8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb8a8e(float *param_1,float *param_2)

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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;

  fVar2 = param_1[0x10];
  fVar1 = param_2[0x10];
  param_1[0x10] = (float)((uint)fVar2 | (uint)fVar1);
  fVar10 = *param_1;
  fVar18 = param_1[5];
  fVar3 = param_1[10];
  fVar9 = *param_2;
  fVar17 = param_2[10];
  fVar13 = param_2[0xc];
  fVar7 = param_2[0xd];
  fVar24 = param_2[0xe];
  fVar20 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar4 = param_1[0xe];
  fVar19 = param_2[5] * fVar18;
  fVar12 = fVar7 * fVar18;
  if ((int)((uint)fVar2 | (uint)fVar1) < 4) {
    *param_1 = fVar10 * fVar9;
    param_1[5] = fVar19;
    param_1[10] = fVar17 * fVar3;
    param_1[0xc] = fVar20 + fVar10 * fVar13;
    param_1[0xd] = fVar14 + fVar12;
    param_1[0xe] = fVar4 + fVar24 * fVar3;
  }
  else {
    fVar25 = param_1[4];
    fVar23 = param_2[1];
    fVar1 = param_2[9];
    fVar26 = param_2[8];
    fVar16 = param_2[2];
    fVar15 = param_2[6];
    fVar2 = param_1[8];
    fVar5 = param_2[3];
    fVar6 = param_2[7];
    fVar8 = param_2[0xb];
    fVar11 = param_2[0xf];
    fVar22 = param_1[1];
    param_1[4] = fVar25 * param_2[5] + fVar10 * param_2[4] + fVar2 * fVar15 + fVar20 * fVar6;
    param_1[8] = fVar25 * fVar1 + fVar10 * fVar26 + fVar2 * fVar17 + fVar20 * fVar8;
    fVar21 = param_1[9];
    param_1[0xc] = fVar10 * fVar13 + fVar25 * fVar7 + fVar2 * fVar24 + fVar20 * fVar11;
    *param_1 = fVar10 * fVar9 + fVar25 * fVar23 + fVar2 * fVar16 + fVar5 * fVar20;
    fVar2 = *param_2;
    fVar20 = param_2[8];
    fVar25 = param_2[0xc];
    fVar13 = param_2[4];
    param_1[1] = fVar23 * fVar18 + fVar22 * fVar2 + fVar16 * fVar21 + fVar5 * fVar14;
    fVar26 = param_1[2];
    param_1[0xd] = fVar12 + fVar22 * fVar25 + fVar21 * fVar24 + fVar11 * fVar14;
    fVar23 = param_1[6];
    param_1[5] = fVar19 + fVar22 * fVar13 + fVar15 * fVar21 + fVar6 * fVar14;
    param_1[9] = fVar1 * fVar18 + fVar22 * fVar20 + fVar21 * fVar17 + fVar8 * fVar14;
    fVar12 = param_2[0xd];
    fVar14 = param_2[1];
    fVar18 = param_2[5];
    fVar19 = param_2[9];
    param_1[0xe] = fVar23 * fVar12 + fVar25 * fVar26 + fVar24 * fVar3 + fVar11 * fVar4;
    param_1[2] = fVar23 * fVar14 + fVar2 * fVar26 + fVar16 * fVar3 + fVar5 * fVar4;
    fVar1 = param_1[7];
    fVar7 = param_1[3];
    fVar10 = param_1[0xf];
    param_1[6] = fVar23 * fVar18 + fVar13 * fVar26 + fVar15 * fVar3 + fVar6 * fVar4;
    fVar9 = param_1[0xb];
    param_1[10] = fVar23 * fVar19 + fVar20 * fVar26 + fVar17 * fVar3 + fVar8 * fVar4;
    fVar17 = param_2[6];
    fVar4 = param_2[0xe];
    fVar3 = param_2[10];
    param_1[3] = fVar14 * fVar1 + fVar2 * fVar7 + fVar9 * param_2[2] + fVar5 * fVar10;
    param_1[7] = fVar18 * fVar1 + fVar13 * fVar7 + fVar9 * fVar17 + fVar6 * fVar10;
    param_1[0xb] = fVar19 * fVar1 + fVar20 * fVar7 + fVar9 * fVar3 + fVar8 * fVar10;
    param_1[0xf] = fVar12 * fVar1 + fVar25 * fVar7 + fVar9 * fVar4 + fVar11 * fVar10;
  }
  return;
}
