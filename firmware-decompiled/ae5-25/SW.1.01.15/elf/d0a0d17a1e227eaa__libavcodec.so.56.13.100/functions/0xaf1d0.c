// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000af1d0
// 地址：0xaf1d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000af1d0(float *param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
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

  fVar13 = param_2[1];
  fVar14 = param_2[2];
  fVar11 = *param_2;
  fVar17 = param_1[-3];
  fVar10 = fVar13 - fVar11 * fVar11;
  fVar12 = param_1[-2];
  fVar20 = param_1[-1];
  fVar9 = fVar14 - fVar11 * fVar13;
  if ((int)param_4 + -3 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    pfVar7 = param_1;
    fVar19 = fVar11;
    fVar16 = param_1[-4];
    pfVar5 = param_3;
    while( true ) {
      fVar15 = param_2[3];
      fVar18 = (((*pfVar5 - fVar17 * fVar14) - fVar12 * fVar13) - fVar20 * fVar19) - fVar15 * fVar16
      ;
      fVar19 = ((pfVar5[1] - fVar12 * fVar14) - fVar20 * fVar13) - fVar15 * fVar17;
      fVar13 = (pfVar5[2] - fVar20 * fVar14) - fVar15 * fVar12;
      fVar14 = pfVar5[3] - fVar15 * fVar20;
      if (5 < param_5) {
        pfVar3 = pfVar7;
        pfVar2 = param_2;
        do {
          fVar15 = pfVar2[4];
          pfVar4 = pfVar3 + -2;
          fVar20 = pfVar3[-5];
          fVar21 = pfVar2[5];
          pfVar1 = pfVar3 + -6;
          fVar13 = (fVar13 - fVar15 * fVar17) - fVar16 * fVar21;
          fVar14 = (fVar14 - fVar15 * fVar12) - fVar21 * fVar17;
          fVar19 = (fVar19 - fVar15 * fVar16) - fVar20 * fVar21;
          fVar18 = (fVar18 - fVar20 * fVar15) - *pfVar1 * fVar21;
          pfVar3 = pfVar4;
          pfVar2 = pfVar2 + 2;
          fVar12 = fVar16;
          fVar16 = *pfVar1;
          fVar17 = fVar20;
        } while (pfVar7 + (param_5 - 6U >> 1) * -2 + -2 != pfVar4);
      }
      iVar8 = iVar8 + 4;
      *pfVar7 = fVar18;
      fVar12 = (fVar13 - fVar11 * fVar19) - fVar10 * fVar18;
      fVar17 = fVar19 - fVar11 * fVar18;
      pfVar7[2] = fVar12;
      fVar20 = ((fVar14 - fVar11 * fVar13) - fVar10 * fVar19) - (fVar9 - fVar11 * fVar10) * fVar18;
      pfVar7[1] = fVar17;
      pfVar7[3] = fVar20;
      if ((int)param_4 + -3 <= iVar8) break;
      fVar14 = param_2[2];
      fVar13 = param_2[1];
      fVar19 = *param_2;
      pfVar7 = pfVar7 + 4;
      fVar16 = fVar18;
      pfVar5 = pfVar5 + 4;
    }
    iVar6 = ((uint)(param_4 + -1) >> 2) + 1;
    iVar8 = iVar6 * 4;
    param_3 = param_3 + iVar6 * 4;
  }
  if (iVar8 < (int)param_4) {
    pfVar7 = param_1 + (int)param_4;
    pfVar5 = param_1 + iVar8;
    do {
      fVar12 = *param_3;
      param_3 = param_3 + 1;
      pfVar3 = pfVar5 + 1;
      if (0 < param_5) {
        param_4 = param_2;
      }
      *pfVar5 = fVar12;
      pfVar2 = pfVar5;
      if (0 < param_5) {
        do {
          fVar17 = *param_4;
          param_4 = param_4 + 1;
          pfVar2 = pfVar2 + -1;
          fVar12 = fVar12 - fVar17 * *pfVar2;
          *pfVar5 = fVar12;
        } while (param_2 + param_5 != param_4);
      }
      pfVar5 = pfVar3;
    } while (pfVar7 != pfVar3);
  }
  return;
}
