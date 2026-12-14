// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat、sin、cos，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007be08
// 地址：0x7be08
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007be08(int param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  bool bVar12;
  byte bVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  double dVar21;

  iVar6 = 0;
  iVar7 = 0;
  dVar16 = *(double *)(param_1 + 8);
  dVar21 = 1.0;
  fVar20 = 0.0;
  iVar10 = *(int *)(param_1 + 0x30);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.0) << 0x1f | (uint)(dVar16 == 1.0) << 0x1e;
  uVar14 = uVar1 | (uint)NAN(dVar16) << 0x1c;
  bVar13 = (byte)(uVar1 >> 0x18);
  bVar11 = bVar13 >> 7;
  bVar12 = (bool)(bVar13 >> 6 & 1);
  bVar13 = (byte)(uVar14 >> 0x1c) & 1;
  iVar9 = *(int *)(param_1 + 0x34);
  if (!bVar12 && bVar11 == bVar13) {
    dVar21 = 1.0 / dVar16;
  }
  dVar17 = 0.9;
  iVar2 = *(int *)(param_1 + 0x2c);
  dVar16 = 1.0;
  dVar19 = 1.0;
  if (!bVar12 && bVar11 == bVar13) {
    dVar17 = dVar21 * 0.9;
  }
  while( true ) {
    pfVar5 = (float *)(iVar10 + iVar6);
    pfVar4 = (float *)(iVar9 + iVar6);
    iVar8 = 0;
    pfVar3 = (float *)(iVar2 + iVar6);
    while( true ) {
      fVar18 = (float)VectorSignedToFloat(iVar8 + -0x10,(byte)(uVar14 >> 0x16) & 3);
      fVar18 = (fVar18 - fVar20 * 0.03125) * 3.1415927;
      fVar15 = (float)((0.42 - dVar19 * 0.5) + dVar16 * 0.08);
      uVar14 = uVar14 & 0xfffffff;
      *pfVar5 = fVar18;
      pfVar5 = pfVar5 + 1;
      *pfVar4 = fVar15;
      pfVar4 = pfVar4 + 1;
      dVar21 = dVar17;
      if (fVar18 != 0.0) {
        dVar21 = sin((double)fVar18 * dVar17);
        dVar21 = dVar21 / (double)fVar18;
      }
      iVar8 = iVar8 + 1;
      *pfVar3 = (float)((double)fVar15 * dVar21);
      pfVar3 = pfVar3 + 1;
      if (iVar8 == 0x20) break;
      fVar18 = (float)VectorSignedToFloat(iVar8,(byte)(uVar14 >> 0x16) & 3);
      dVar21 = (double)((fVar18 - fVar20 * 0.03125) * 0.03125);
      dVar19 = cos(dVar21 * 6.283185307179586);
      dVar16 = cos(dVar21 * 12.566370614359172);
    }
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x80;
    if (iVar7 == 0x21) break;
    fVar20 = (float)VectorSignedToFloat(iVar7,(byte)(uVar14 >> 0x16) & 3);
    dVar21 = (double)((0.0 - fVar20 * 0.03125) * 0.03125);
    dVar19 = cos(dVar21 * 6.283185307179586);
    dVar16 = cos(dVar21 * 12.566370614359172);
  }
  return;
}
