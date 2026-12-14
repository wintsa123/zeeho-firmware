// 功能：实现 sinf32：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、FUN_41f40280、FUN_41f40d4c，操作全局量 DAT_41f63e40、UNK_41f63eb0，根据条件分支处理，返回处理结果。
// 名称：sinf32
// 地址：0x41f37468
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float sinf32(float __x)

{
  longlong lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  dVar7 = (double)__x;
  uVar3 = (uint)ABS(__x) >> 0x14;
  if (uVar3 < 0x3f4) {
    dVar8 = dVar7 * dVar7;
    if (0x397 < uVar3) {
      return (float)(dVar7 + dVar7 * dVar8 * -0.16666654943701084 +
                    (dVar8 * -0.00019517298981385725 + 0.008332178146138854) * dVar8 * dVar7 * dVar8
                    );
    }
    if (((uint)__x >> 0x14 & 0x7f8) == 0) {
    }
  }
  else {
    if (uVar3 < 0x42f) {
      puVar2 = &DAT_41f63e40;
      uVar3 = (int)(longlong)(dVar7 * 10680707.430881744) + 0x800000 >> 0x18;
      if ((int)(uVar3 << 0x1e) < 0) {
        puVar2 = &UNK_41f63eb0;
      }
      dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = dVar7 - dVar8 * 1.5707963267948966;
      dVar8 = dVar7 * dVar7;
      if ((int)(uVar3 << 0x1f) < 0) {
        dVar10 = dVar8 * dVar8;
        dVar11 = *(double *)(puVar2 + 0x38);
        dVar7 = *(double *)(puVar2 + 0x30);
        dVar12 = *(double *)(puVar2 + 0x40);
        dVar13 = *(double *)(puVar2 + 0x50);
        dVar9 = *(double *)(puVar2 + 0x48);
LAB_41f3754c:
        return (float)(dVar7 + dVar8 * dVar11 + dVar10 * dVar12 +
                      (dVar9 + dVar8 * dVar13) * dVar8 * dVar10);
      }
      dVar12 = *(double *)(puVar2 + 0x58);
      dVar10 = *(double *)(puVar2 + 0x68);
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8);
      dVar9 = *(double *)(puVar2 + 0x60);
    }
    else {
      if (0x7f7 < uVar3) {
        fVar6 = (float)FUN_41f40280();
        return fVar6;
      }
      uVar3 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar4 = uVar3 * 4;
      uVar5 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar4) * (ulonglong)uVar5 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar3 * 4) * uVar5,
                       (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar4) >> 0x20)
                      );
      iVar4 = (int)((ulonglong)lVar1 >> 0x20);
      uVar3 = iVar4 + 0x20000000;
      uVar5 = uVar3 >> 0x1e;
      dVar7 = (double)FUN_41f40d4c((int)lVar1,iVar4 - (uVar3 & 0xc0000000));
      uVar3 = uVar5 - ((int)__x >> 0x1f);
      dVar7 = dVar7 * 3.4061215800865545e-19;
      if ((int)(uVar3 * 0x40000000) < 0) {
        puVar2 = &UNK_41f63eb0;
      }
      else {
        puVar2 = &DAT_41f63e40;
      }
      dVar8 = dVar7 * dVar7;
      if ((int)(uVar5 << 0x1f) < 0) {
        dVar10 = dVar8 * dVar8;
        dVar11 = *(double *)(puVar2 + 0x38);
        dVar7 = *(double *)(puVar2 + 0x30);
        dVar12 = *(double *)(puVar2 + 0x40);
        dVar13 = *(double *)(puVar2 + 0x50);
        dVar9 = *(double *)(puVar2 + 0x48);
        goto LAB_41f3754c;
      }
      dVar12 = *(double *)(puVar2 + 0x58);
      dVar10 = *(double *)(puVar2 + 0x68);
      dVar13 = *(double *)(&DAT_41f63e40 + (uVar3 & 3) * 8);
      dVar9 = *(double *)(puVar2 + 0x60);
    }
    dVar11 = dVar7 * dVar13 * dVar8;
    __x = (float)(dVar7 * dVar13 + dVar11 * dVar12 + (dVar9 + dVar8 * dVar10) * dVar8 * dVar11);
  }
  return __x;
}
