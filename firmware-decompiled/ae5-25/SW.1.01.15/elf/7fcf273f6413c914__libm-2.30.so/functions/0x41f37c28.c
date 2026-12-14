// 功能：实现 sincosf32：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、FUN_41f40d4c、FUN_41f40280，操作全局量 DAT_41f63e40、UNK_41f63eb0，根据条件分支处理。
// 名称：sincosf32
// 地址：0x41f37c28
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void sincosf32(float __x,float *__sinx,float *__cosx)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  float *pfVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;

  dVar8 = (double)__x;
  uVar4 = (uint)ABS(__x) >> 0x14;
  if (uVar4 < 0x3f4) {
    dVar9 = dVar8 * dVar8;
    if (uVar4 < 0x398) {
      *__sinx = __x;
      *__cosx = 1.0;
    }
    else {
      *__sinx = (float)(dVar8 + dVar8 * dVar9 * -0.16666654943701084 +
                       (dVar9 * -0.00019517298981385725 + 0.008332178146138854) *
                       dVar9 * dVar8 * dVar9);
      *__cosx = (float)(dVar9 * -0.49999999725108224 + 1.0 + dVar9 * dVar9 * 0.041666623324344516 +
                       dVar9 * dVar9 * dVar9 *
                       (dVar9 * 2.4390450703564542e-05 + -0.001388676379437604));
    }
  }
  else {
    if (uVar4 < 0x42f) {
      puVar6 = &DAT_41f63e40;
      uVar4 = (int)(longlong)(dVar8 * 10680707.430881744) + 0x800000 >> 0x18;
      dVar9 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      if ((int)(uVar4 << 0x1e) < 0) {
        puVar6 = &UNK_41f63eb0;
      }
      dVar10 = *(double *)(puVar6 + 0x38);
      if ((uVar4 & 1) == 0) {
        pfVar7 = __cosx;
      }
      else {
        pfVar7 = __sinx;
        __sinx = __cosx;
      }
      dVar8 = dVar8 - dVar9 * 1.5707963267948966;
      dVar11 = *(double *)(puVar6 + 0x30);
      dVar15 = *(double *)(puVar6 + 0x40);
      dVar14 = *(double *)(puVar6 + 0x50);
      dVar12 = *(double *)(puVar6 + 0x48);
      dVar9 = dVar8 * dVar8;
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 * dVar9;
      *__sinx = (float)(*(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 +
                        dVar13 * *(double *)(puVar6 + 0x58) +
                       dVar9 * dVar13 *
                       (*(double *)(puVar6 + 0x60) + dVar9 * *(double *)(puVar6 + 0x68)));
      *pfVar7 = (float)(dVar11 + dVar9 * dVar10 + dVar9 * dVar9 * dVar15 +
                       dVar9 * dVar9 * dVar9 * (dVar12 + dVar9 * dVar14));
      return;
    }
    if (uVar4 < 0x7f8) {
      uVar4 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar3 = uVar4 * 4;
      uVar5 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar3) * (ulonglong)uVar5 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar4 * 4) * uVar5,
                       (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar3) >> 0x20)
                      );
      uVar2 = (undefined4)lVar1;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      uVar4 = iVar3 + 0x20000000;
      uVar5 = uVar4 >> 0x1e;
      dVar8 = (double)FUN_41f40d4c(uVar2,iVar3 - (uVar4 & 0xc0000000),uVar2);
      uVar4 = uVar5 - ((int)__x >> 0x1f);
      if ((int)(uVar4 * 0x40000000) < 0) {
        puVar6 = &UNK_41f63eb0;
      }
      else {
        puVar6 = &DAT_41f63e40;
      }
      dVar9 = *(double *)(puVar6 + 0x38);
      if ((uVar5 & 1) == 0) {
        pfVar7 = __cosx;
      }
      else {
        pfVar7 = __sinx;
        __sinx = __cosx;
      }
      dVar11 = *(double *)(puVar6 + 0x30);
      dVar15 = *(double *)(puVar6 + 0x40);
      dVar14 = *(double *)(puVar6 + 0x50);
      dVar12 = *(double *)(puVar6 + 0x48);
      dVar8 = dVar8 * 3.4061215800865545e-19;
      dVar10 = dVar8 * dVar8;
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 * dVar10;
      *__sinx = (float)(*(double *)(&DAT_41f63e40 + (uVar4 & 3) * 8) * dVar8 +
                        dVar13 * *(double *)(puVar6 + 0x58) +
                       dVar10 * dVar13 *
                       (*(double *)(puVar6 + 0x60) + dVar10 * *(double *)(puVar6 + 0x68)));
      *pfVar7 = (float)(dVar11 + dVar10 * dVar9 + dVar10 * dVar10 * dVar15 +
                       dVar10 * dVar10 * dVar10 * (dVar12 + dVar10 * dVar14));
      return;
    }
    *__cosx = __x - __x;
    *__sinx = __x - __x;
    FUN_41f40280(__x + __x);
  }
  return;
}
