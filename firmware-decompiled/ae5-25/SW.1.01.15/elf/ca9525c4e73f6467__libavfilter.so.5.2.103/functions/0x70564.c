// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d5ac、VectorSignedToFloat、av_expr_eval、NAN、hypot，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00070564
// 地址：0x70564
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00070564(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 uVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;

  pfVar6 = *(float **)(param_1 + 0x78);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0x7ff80000;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0x7ff80000;
  }
  else {
    uVar18 = FUN_0007d5ac(*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
    iVar7 = *(int *)(param_3 + 0x88);
    iVar9 = *(int *)(param_3 + 0x8c);
    *(undefined8 *)(param_1 + 0x50) = uVar18;
    if (iVar9 == -0x80000000 && iVar7 == 0) {
      dVar15 = NAN;
      dVar16 = dVar15;
    }
    else {
      dVar15 = (double)FUN_0007d5ac(iVar7,iVar9);
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x38),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x3c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (dVar17 / dVar16) * dVar15;
    }
    *(double *)(param_1 + 0x68) = dVar16;
    *(double *)(param_1 + 0x58) = dVar15;
  }
  iVar7 = param_1 + 0x40;
  uVar10 = av_expr_eval(*(undefined4 *)(param_1 + 0x10),iVar7,0);
  fVar11 = (float)(double)CONCAT44(extraout_s1,uVar10);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar11 < 0.0) {
    dVar16 = 0.0;
  }
  else {
    uVar1 = in_fpscr | (uint)(fVar11 < 1.5707964) << 0x1f | (uint)(fVar11 == 1.5707964) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar11) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      dVar16 = (double)fVar11;
    }
    else {
      dVar16 = 1.5707963705062866;
    }
  }
  *(double *)(param_1 + 0x18) = dVar16;
  uVar10 = av_expr_eval(*(undefined4 *)(param_1 + 0x20),iVar7,0);
  *(ulonglong *)(param_1 + 0x28) = CONCAT44(extraout_s1_00,uVar10);
  uVar10 = av_expr_eval(*(undefined4 *)(param_1 + 0x30),iVar7,0);
  dVar16 = (double)CONCAT44(extraout_s1_01,uVar10);
  *(double *)(param_1 + 0x38) = dVar16;
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = *(int *)(param_2 + 0x18);
    if ((0 < iVar7) && (iVar9 = *(int *)(param_2 + 0x14), 0 < iVar9)) {
      dVar17 = *(double *)(param_1 + 0x28);
      dVar15 = *(double *)(param_1 + 0x80);
      iVar8 = 0;
      do {
        iVar3 = 0;
        dVar14 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        pfVar5 = pfVar6;
        do {
          while( true ) {
            dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat((int)(longlong)
                                                      ((dVar12 - dVar17) *
                                                      (double)*(float *)(param_1 + 0x88)),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat((int)(longlong)
                                                      ((double)*(float *)(param_1 + 0x8c) *
                                                      (dVar14 - dVar16)),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = hypot(dVar12,dVar13);
            dVar12 = dVar12 / dVar15;
            uVar1 = in_fpscr & 0xfffffff | (uint)(dVar12 < 1.0) << 0x1f |
                    (uint)(dVar12 == 1.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(dVar12) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            iVar3 = iVar3 + 1;
            *pfVar5 = 0.0;
            pfVar5 = pfVar5 + 1;
            if (iVar3 == iVar9) goto joined_r0x000706fe;
          }
          iVar3 = iVar3 + 1;
          dVar12 = cos(dVar12 * *(double *)(param_1 + 0x18));
          *pfVar5 = (float)(dVar12 * dVar12 * dVar12 * dVar12);
          pfVar5 = pfVar5 + 1;
        } while (iVar9 != iVar3);
joined_r0x000706fe:
        pfVar6 = pfVar6 + iVar4;
        iVar8 = iVar8 + 1;
      } while (iVar7 != iVar8);
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x18);
    if ((0 < iVar7) && (iVar9 = *(int *)(param_2 + 0x14), 0 < iVar9)) {
      iVar8 = 0;
      dVar17 = *(double *)(param_1 + 0x28);
      dVar15 = *(double *)(param_1 + 0x80);
      do {
        iVar3 = 0;
        dVar14 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        pfVar5 = pfVar6;
        do {
          while( true ) {
            dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat((int)(longlong)
                                                      ((dVar12 - dVar17) *
                                                      (double)*(float *)(param_1 + 0x88)),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat((int)(longlong)
                                                      ((double)*(float *)(param_1 + 0x8c) *
                                                      (dVar14 - dVar16)),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = hypot(dVar12,dVar13);
            dVar12 = dVar12 / dVar15;
            uVar1 = in_fpscr & 0xfffffff | (uint)(dVar12 < 1.0) << 0x1f |
                    (uint)(dVar12 == 1.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(dVar12) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            iVar3 = iVar3 + 1;
            *pfVar5 = INFINITY;
            pfVar5 = pfVar5 + 1;
            if (iVar3 == iVar9) goto joined_r0x000707d4;
          }
          iVar3 = iVar3 + 1;
          dVar12 = cos(dVar12 * *(double *)(param_1 + 0x18));
          *pfVar5 = (float)(1.0 / (dVar12 * dVar12 * dVar12 * dVar12));
          pfVar5 = pfVar5 + 1;
        } while (iVar9 != iVar3);
joined_r0x000707d4:
        pfVar6 = pfVar6 + iVar4;
        iVar8 = iVar8 + 1;
        if (iVar7 == iVar8) {
          return;
        }
      } while( true );
    }
  }
  return;
}
