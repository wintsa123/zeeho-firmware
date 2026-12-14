// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0023de14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000dd7a8
// 地址：0xdd7a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000dd7a8(undefined4 param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar22;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;

  FUN_0023de14(&local_88,param_1,10);
  fVar17 = 0.0;
  pfVar2 = (float *)(param_2 + -4);
  uVar4 = 0;
  fVar26 = fVar17;
  fVar5 = fVar17;
  fVar6 = fVar17;
  fVar21 = fVar17;
  fVar33 = fVar17;
  fVar25 = fVar17;
  fVar32 = fVar17;
  fVar23 = fVar17;
  fVar3 = fVar17;
  fVar20 = fVar17;
  fVar14 = fVar17;
  fVar15 = fVar17;
  fVar16 = fVar17;
  fVar18 = fVar17;
  fVar27 = fVar17;
  fVar24 = fVar17;
  fVar28 = fVar17;
  fVar29 = fVar17;
  fVar30 = fVar17;
  fVar31 = fVar17;
  do {
    fVar13 = fVar20;
    fVar12 = fVar3;
    fVar11 = fVar23;
    fVar10 = fVar32;
    fVar9 = fVar25;
    fVar8 = fVar33;
    fVar7 = fVar21;
    fVar3 = 0.0;
    if (uVar4 < 2) {
      if (uVar4 == 0) {
        dVar34 = 0.25;
        fVar3 = 0.25;
        dVar22 = 0.25;
        fVar1 = 0.25;
      }
      else {
        dVar34 = -0.25;
        fVar3 = -0.25;
        dVar22 = 0.25;
        fVar1 = 0.25;
      }
    }
    else {
      dVar34 = 0.0;
      dVar22 = 0.0;
      fVar1 = fVar17;
    }
    fVar19 = (float)((dVar22 - (double)fVar16 * (local_88 + local_88)) + (double)fVar6);
    fVar23 = (float)((dVar34 - (double)fVar12 * (local_80 + local_80)) + (double)fVar24);
    fVar32 = (float)(((double)fVar23 - (double)fVar11 * (local_70 + local_70)) + (double)fVar28);
    fVar24 = (float)(((double)fVar19 - (double)fVar15 * (local_78 + local_78)) + (double)fVar5);
    fVar20 = (float)(((double)fVar24 - (double)fVar14 * (local_68 + local_68)) + (double)fVar26);
    fVar25 = (float)(((double)fVar32 - (double)fVar10 * (local_60 + local_60)) + (double)fVar29);
    fVar33 = (float)(((double)fVar20 - (double)fVar13 * (local_58 + local_58)) + (double)fVar27);
    fVar21 = (float)(((double)fVar25 - (double)fVar9 * (local_50 + local_50)) + (double)fVar30);
    if (uVar4 != 0) {
      fVar26 = (float)(((double)fVar33 - (double)fVar8 * (local_48 + local_48)) + (double)fVar31) +
               (float)(((double)fVar21 - (double)fVar7 * (local_40 + local_40)) + (double)fVar18);
      *pfVar2 = fVar26 + fVar26;
      if (uVar4 == 10) {
        return;
      }
    }
    uVar4 = uVar4 + 1;
    pfVar2 = pfVar2 + 1;
    fVar26 = fVar14;
    fVar5 = fVar15;
    fVar6 = fVar16;
    fVar14 = fVar24;
    fVar15 = fVar19;
    fVar16 = fVar1;
    fVar18 = fVar7;
    fVar27 = fVar13;
    fVar24 = fVar12;
    fVar28 = fVar11;
    fVar29 = fVar10;
    fVar30 = fVar9;
    fVar31 = fVar8;
  } while( true );
}
