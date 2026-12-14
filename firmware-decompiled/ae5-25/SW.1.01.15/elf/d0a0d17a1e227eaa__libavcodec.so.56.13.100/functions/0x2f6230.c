// 功能：实现 av_resample_init：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、VectorSignedToFloat、NAN、ceil、FUN_003e7a88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_resample_init
// 地址：0x2f6230
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_resample_init(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  uint in_fpscr;
  uint uVar16;
  double in_d0;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int local_78;

  iVar11 = 1 << (param_4 & 0xff);
  iVar3 = av_mallocz(0x30);
  dVar17 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar20 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar20 = (dVar17 * in_d0) / dVar20;
  uVar13 = in_fpscr & 0xfffffff | (uint)(dVar20 < 1.0) << 0x1f | (uint)(dVar20 == 1.0) << 0x1e;
  uVar16 = uVar13 | (uint)NAN(dVar20) << 0x1c;
  bVar2 = (byte)(uVar13 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
    dVar20 = 1.0;
  }
  if (iVar3 == 0) {
    return 0;
  }
  *(uint *)(iVar3 + 0x24) = param_4;
  dVar17 = (double)VectorSignedToFloat(param_3,(byte)(uVar16 >> 0x16) & 3);
  *(int *)(iVar3 + 0x28) = iVar11 + -1;
  *(undefined4 *)(iVar3 + 0x2c) = param_5;
  dVar17 = ceil(dVar17 / dVar20);
  uVar13 = (uint)(longlong)dVar17;
  if ((int)uVar13 < 1) {
    uVar13 = 1;
  }
  iVar9 = (iVar11 + 1) * 2;
  *(uint *)(iVar3 + 8) = uVar13;
  if ((iVar9 == 0) || (uVar4 = FUN_003e7a88(0x7fffffff,iVar9), uVar4 <= uVar13)) {
    *(undefined4 *)(iVar3 + 4) = 0;
    av_free(0);
    av_free(iVar3);
  }
  else {
    iVar9 = av_mallocz(iVar9 * uVar13);
    *(int *)(iVar3 + 4) = iVar9;
    if ((iVar9 != 0) && (uVar13 = *(uint *)(iVar3 + 8), uVar13 < 0xfffffff)) {
      pdVar5 = (double *)av_malloc(uVar13 * 8);
      if (pdVar5 != (double *)0x0) {
        uVar4 = uVar16 & 0xfffffff | (uint)(dVar20 < 1.0) << 0x1f | (uint)(dVar20 == 1.0) << 0x1e;
        uVar16 = uVar4 | (uint)NAN(dVar20) << 0x1c;
        bVar2 = (byte)(uVar4 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
          dVar20 = 1.0;
        }
        if (0 < iVar11) {
          iVar14 = 0;
          iVar8 = 0;
          local_78 = -0x8000;
          do {
            if (uVar13 != 0) {
              dVar17 = 0.0;
              dVar23 = (double)VectorSignedToFloat(iVar11,(byte)(uVar16 >> 0x16) & 3);
              iVar12 = -((int)(uVar13 - 1) / 2);
              dVar21 = (double)VectorSignedToFloat(iVar8,(byte)(uVar16 >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat(uVar13,(byte)(uVar16 >> 0x16) & 3);
              pdVar10 = pdVar5;
              do {
                dVar19 = (double)VectorSignedToFloat(iVar12,(byte)(uVar16 >> 0x16) & 3);
                dVar19 = (dVar19 - dVar21 / dVar23) * 3.141592653589793 * dVar20;
                uVar16 = uVar16 & 0xfffffff;
                if (dVar19 == 0.0) {
                  dVar18 = 1.0;
                }
                else {
                  dVar18 = sin(dVar19);
                  dVar18 = dVar18 / dVar19;
                }
                dVar19 = (dVar19 + dVar19) / (dVar22 * dVar20 * 3.141592653589793);
                dVar19 = 1.0 - dVar19 * dVar19;
                uVar4 = uVar16 & 0xfffffff | (uint)(dVar19 < 0.0) << 0x1f |
                        (uint)(dVar19 == 0.0) << 0x1e;
                uVar16 = uVar4 | (uint)NAN(dVar19) << 0x1c;
                bVar2 = (byte)(uVar4 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
                  dVar26 = 1.0;
                }
                else {
                  iVar7 = 1;
                  dVar25 = 1.0;
                  dVar24 = 1.0;
                  do {
                    iVar6 = iVar7 * iVar7;
                    iVar7 = iVar7 + 1;
                    dVar26 = (double)VectorSignedToFloat(iVar6,(byte)(uVar16 >> 0x16) & 3);
                    dVar25 = dVar25 * ((SQRT(dVar19) * 9.0 * SQRT(dVar19) * 9.0 * 0.25) / dVar26);
                    dVar26 = dVar24 + dVar25;
                    bVar1 = dVar24 != dVar26;
                    uVar16 = uVar16 & 0xfffffff;
                    dVar24 = dVar26;
                  } while (bVar1);
                }
                iVar12 = iVar12 + 1;
                *pdVar10 = dVar18 * dVar26;
                pdVar10 = pdVar10 + 1;
                dVar17 = dVar17 + dVar18 * dVar26;
              } while (pdVar5 + uVar13 != pdVar10);
              pdVar10 = pdVar5;
              puVar15 = (undefined2 *)(iVar9 + iVar14 * 2);
              do {
                dVar21 = *pdVar10;
                pdVar10 = pdVar10 + 1;
                iVar12 = lrintf((float)((dVar21 * 32768.0) / dVar17));
                if (0x7ffe < iVar12) {
                  iVar12 = 0x7fff;
                }
                if (iVar12 < -0x8000) {
                  iVar12 = local_78;
                }
                *puVar15 = (short)iVar12;
                puVar15 = puVar15 + 1;
              } while (pdVar10 != pdVar5 + uVar13);
            }
            iVar8 = iVar8 + 1;
            iVar14 = iVar14 + uVar13;
          } while (iVar11 != iVar8);
        }
        av_free(pdVar5);
        memcpy((void *)((int)*(void **)(iVar3 + 4) +
                       ((*(int *)(iVar3 + 8) << (param_4 & 0xff)) + 1) * 2),*(void **)(iVar3 + 4),
               (*(int *)(iVar3 + 8) + -1) * 2);
        *(undefined2 *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) << (param_4 & 0xff)) * 2) =
             *(undefined2 *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) + 0x7fffffff) * 2);
        iVar9 = av_reduce(iVar3 + 0x1c,iVar3 + 0x10,param_1,param_1 >> 0x1f,
                          (longlong)param_2 * (longlong)iVar11,0x3fffffff,0);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
          *(int *)(iVar3 + 0x14) = -iVar11 * ((*(int *)(iVar3 + 8) + -1) / 2);
          return iVar3;
        }
      }
      iVar9 = *(int *)(iVar3 + 4);
    }
    av_free(iVar9);
    av_free(iVar3);
  }
  return 0;
}
