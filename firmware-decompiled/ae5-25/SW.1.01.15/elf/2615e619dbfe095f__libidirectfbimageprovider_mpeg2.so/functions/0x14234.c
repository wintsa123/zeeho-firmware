// 功能：实现 MPEG2_Reference_IDCT：处理相关业务逻辑；调用 VectorSignedToFloat、floor，操作全局量 DAT_00028978、DAT_000289b8，根据条件分支处理，包含循环遍历。
// 名称：MPEG2_Reference_IDCT
// 地址：0x14234
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Reference_IDCT(undefined4 param_1,short *param_2)

{
  short *psVar1;
  short *psVar2;
  double *pdVar3;
  short *psVar4;
  double *pdVar5;
  short sVar6;
  int iVar7;
  double *pdVar8;
  short *psVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  short *psVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_230 [64];

  psVar9 = param_2 + 8;
  pdVar8 = local_230;
  psVar2 = psVar9;
  pdVar11 = pdVar8;
  psVar13 = param_2;
  do {
    pdVar10 = (double *)&DAT_00028978;
    pdVar5 = pdVar11;
    do {
      dVar15 = 0.0;
      pdVar3 = pdVar10;
      psVar1 = psVar13;
      do {
        psVar4 = psVar1;
        dVar16 = *pdVar3;
        pdVar3 = pdVar3 + 8;
        dVar14 = (double)VectorSignedToFloat((int)*psVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar15 = dVar15 + dVar14 * dVar16;
        psVar1 = psVar4 + 1;
      } while (psVar4 + 1 != psVar2);
      pdVar10 = pdVar10 + 1;
      *pdVar5 = dVar15;
      pdVar5 = pdVar5 + 1;
    } while (pdVar10 != (double *)&DAT_000289b8);
    psVar13 = psVar13 + 8;
    psVar2 = psVar4 + 9;
    pdVar11 = pdVar11 + 8;
  } while (psVar13 != param_2 + 0x40);
  do {
    pdVar11 = (double *)&MPEG2_Reference_IDCT_Flag;
    iVar12 = 0;
    do {
      dVar15 = 0.0;
      pdVar5 = pdVar8;
      pdVar10 = pdVar11 + -0x40;
      do {
        pdVar3 = pdVar10 + 8;
        dVar15 = dVar15 + *pdVar10 * *pdVar5;
        pdVar5 = pdVar5 + 8;
        pdVar10 = pdVar3;
      } while (pdVar11 != pdVar3);
      dVar15 = floor(dVar15 + 0.5);
      iVar7 = (int)(longlong)dVar15;
      if (iVar7 < -0x100) {
        sVar6 = -0x100;
      }
      else {
        if (0xfe < iVar7) {
          iVar7 = 0xff;
        }
        sVar6 = (short)iVar7;
      }
      param_2[iVar12] = sVar6;
      iVar12 = iVar12 + 8;
      pdVar11 = pdVar11 + 1;
    } while (iVar12 != 0x40);
    param_2 = param_2 + 1;
    pdVar8 = pdVar8 + 1;
  } while (param_2 != psVar9);
  return;
}
