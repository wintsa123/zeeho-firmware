// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 DAT_41f5ec80，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3c870
// 地址：0x41f3c870
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41f3c870(double *param_1,double *param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  bool bVar9;
  double in_d0;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_50 [6];
  undefined1 auStack_20 [4];

  pdVar3 = local_50;
  pdVar5 = local_50;
  dVar10 = in_d0 * 2.409919865102884e-181;
  dVar11 = dVar10 * 134217729.0 - (dVar10 * 134217729.0 - dVar10);
  uVar4 = ((uint)((ulonglong)dVar11 >> 0x20) & 0x7fffffff) >> 0x14;
  if (uVar4 < 0x1ab) {
    iVar1 = 0;
    dVar12 = 10680707.0;
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(uVar4 - 0x1c2) / 0x18;
    dVar12 = *(double *)(&DAT_41f5ec80 + iVar8 * 8);
    iVar1 = iVar8 * 0x1800000;
  }
  uVar4 = 0x63f00000;
  pdVar2 = (double *)(&DAT_41f5ec80 + (iVar8 + 1) * 8);
  dVar13 = (double)((ulonglong)(0x63f00000 - iVar1) << 0x20);
  while( true ) {
    dVar12 = dVar11 * dVar12 * dVar13;
    dVar13 = dVar13 * 5.9604644775390625e-08;
    *pdVar3 = dVar12;
    pdVar3 = pdVar3 + 1;
    if ((double *)auStack_20 == pdVar3) break;
    dVar12 = *pdVar2;
    pdVar2 = pdVar2 + 1;
  }
  dVar12 = 0.0;
  do {
    dVar13 = (*pdVar5 + 6755399441055744.0) - 6755399441055744.0;
    *pdVar5 = *pdVar5 - dVar13;
    pdVar5 = pdVar5 + 1;
    dVar12 = dVar12 + dVar13;
  } while (local_50 + 3 != pdVar5);
  dVar13 = 0.0;
  pdVar3 = (double *)auStack_20;
  do {
    pdVar5 = pdVar3;
    pdVar3 = pdVar5 + -1;
    dVar13 = dVar13 + *pdVar3;
  } while (local_50 != pdVar3);
  uVar6 = ((uint)((ulonglong)(dVar10 - dVar11) >> 0x20) & 0x7fffffff) >> 0x14;
  dVar18 = (dVar13 + 6755399441055744.0) - 6755399441055744.0;
  dVar14 = dVar13 - dVar18;
  dVar13 = (local_50[0] - dVar13) + local_50[1] + local_50[2] + local_50[3] + local_50[4] +
           local_50[5];
  dVar18 = dVar18 + dVar12;
  dVar12 = dVar13 + dVar14;
  dVar13 = (dVar14 - dVar12) + dVar13;
  if (uVar6 < 0x1ab) {
    dVar14 = 10680707.0;
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(uVar6 - 0x1c2) / 0x18;
    dVar14 = *(double *)(&DAT_41f5ec80 + iVar8 * 8);
    uVar4 = iVar8 * -0x1800000 + 0x63f00000;
  }
  dVar15 = (double)((ulonglong)uVar4 << 0x20);
  pdVar7 = (double *)(&DAT_41f5ec80 + (iVar8 + 1) * 8);
  pdVar2 = pdVar3;
  while( true ) {
    dVar14 = (dVar10 - dVar11) * dVar14 * dVar15;
    dVar15 = dVar15 * 5.9604644775390625e-08;
    *pdVar2 = dVar14;
    pdVar2 = pdVar2 + 1;
    if (pdVar5 + 5 == pdVar2) break;
    dVar14 = *pdVar7;
    pdVar7 = pdVar7 + 1;
  }
  dVar10 = 0.0;
  do {
    dVar11 = (*pdVar3 + 6755399441055744.0) - 6755399441055744.0;
    *pdVar3 = *pdVar3 - dVar11;
    pdVar3 = pdVar3 + 1;
    dVar10 = dVar10 + dVar11;
  } while (pdVar5 + 2 != pdVar3);
  dVar11 = 0.0;
  pdVar3 = (double *)auStack_20;
  do {
    bVar9 = pdVar5 != pdVar3;
    dVar11 = dVar11 + pdVar3[-1];
    pdVar3 = pdVar3 + -1;
  } while (bVar9);
  dVar14 = (dVar11 + 6755399441055744.0) - 6755399441055744.0;
  dVar10 = dVar14 + dVar10;
  dVar15 = (local_50[0] - dVar11) + local_50[1] + local_50[2] + local_50[3] + local_50[4] +
           local_50[5];
  dVar11 = dVar11 - dVar14;
  dVar14 = dVar15 + dVar11;
  dVar17 = dVar12 + dVar14;
  dVar11 = dVar11 - dVar14;
  if (ABS(dVar14) < ABS(dVar12)) {
    dVar12 = dVar12 - dVar17;
  }
  else {
    dVar14 = dVar14 - dVar17;
  }
  dVar11 = dVar11 + dVar15;
  dVar10 = (dVar18 - ((dVar18 + 27021597764222976.0) - 27021597764222976.0)) +
           (dVar10 - ((dVar10 + 27021597764222976.0) - 27021597764222976.0));
  if (dVar17 <= 0.5) {
    if (dVar17 < -0.5) {
      dVar17 = dVar17 + 1.0;
      dVar10 = dVar10 - 1.0;
    }
  }
  else {
    dVar17 = dVar17 - 1.0;
    dVar10 = dVar10 + 1.0;
  }
  dVar18 = dVar14 + dVar12 + dVar13 + dVar11 + dVar17;
  dVar16 = dVar18 * 1.5707963267948966;
  dVar15 = dVar18 * 134217729.0 - (dVar18 * 134217729.0 - dVar18);
  dVar11 = (dVar15 * 1.5707963407039642 - dVar16) + dVar15 * -1.3909067675399456e-08 +
           (dVar18 - dVar15) * 1.5707963407039642 +
           (dVar18 - dVar15) * -1.3909067675399456e-08 + dVar18 * 6.123233995736766e-17 +
           ((dVar17 - dVar18) + dVar14 + dVar12 + dVar13 + dVar11) * 1.5707963267948966;
  dVar12 = dVar16 + dVar11;
  *param_1 = dVar12;
  *param_2 = (dVar16 - dVar12) + dVar11;
  return (uint)(longlong)dVar10 & 3;
}
