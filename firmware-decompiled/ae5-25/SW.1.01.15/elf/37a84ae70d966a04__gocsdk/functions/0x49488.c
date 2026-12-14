// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorUnsignedToFloat、LZCOUNT、FUN_0004937c、memmove，操作全局量 LAB_000497d0、LAB_000494f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049488
// 地址：0x49488
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00049488(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *__src;
  float *pfVar8;
  float *pfVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;

  iVar4 = *(int *)(param_1 + 0x438);
  fVar12 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  pfVar8 = (float *)(param_1 + (*(int *)(param_1 + 0x444) + 0x113) * 4);
  __src = (float *)(param_1 + (iVar4 + 0x112) * 4);
  fVar11 = (float)VectorUnsignedToFloat
                            (*(int *)(param_1 + 0x444) - iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = fVar12 + fVar11 * 0.7;
  iVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
  iVar4 = iVar14 + 0x112;
  pfVar1 = (float *)(param_1 + iVar4 * 4);
  if (__src == pfVar8 || pfVar1 == pfVar8) {
    fVar11 = *pfVar1;
  }
  else {
    iVar6 = (int)pfVar8 - (int)__src;
    iVar2 = (0x1f - LZCOUNT(iVar6 >> 2)) * 2;
    while (0xf < iVar6) {
      if (iVar2 == 0) {
        iVar2 = (int)(pfVar1 + 1) - (int)__src;
        iVar4 = iVar2 >> 2;
        if (7 < iVar2) {
          iVar2 = iVar4 + -2 >> 1;
          pfVar7 = __src + iVar2 + 1;
          do {
            pfVar7 = pfVar7 + -1;
            FUN_0004937c(*pfVar7,__src,iVar2,iVar4,0);
            bVar10 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar10);
        }
        fVar11 = *__src;
        pfVar1 = pfVar1 + 1;
        while (pfVar7 = pfVar1, pfVar7 < pfVar8) {
          while( true ) {
            pfVar1 = pfVar7 + 1;
            if (fVar11 <= *pfVar7) break;
            *pfVar7 = fVar11;
            FUN_0004937c(__src,0,iVar4,0);
            fVar11 = *__src;
            pfVar7 = pfVar1;
            if (pfVar8 <= pfVar1) goto LAB_000497d0;
          }
        }
LAB_000497d0:
        iVar4 = param_1 + iVar14 * 4;
        *__src = *(float *)(iVar4 + 0x448);
        *(float *)(iVar4 + 0x448) = fVar11;
        goto LAB_000494f4;
      }
      fVar13 = __src[1];
      iVar2 = iVar2 + -1;
      fVar11 = pfVar8[-1];
      fVar12 = __src[iVar6 >> 3];
      if (fVar12 <= fVar13) {
        if (fVar11 <= fVar13) {
          if (fVar12 < fVar11) goto LAB_000495ac;
          goto LAB_000496e4;
        }
LAB_00049700:
        fVar11 = *__src;
        *__src = fVar13;
        __src[1] = fVar11;
        fVar12 = pfVar8[-1];
      }
      else if (fVar12 < fVar11) {
LAB_000496e4:
        fVar11 = *__src;
        *__src = fVar12;
        __src[iVar6 >> 3] = fVar11;
        fVar11 = __src[1];
        fVar12 = pfVar8[-1];
        fVar13 = *__src;
      }
      else {
        if (fVar11 <= fVar13) goto LAB_00049700;
LAB_000495ac:
        fVar12 = *__src;
        *__src = fVar11;
        pfVar8[-1] = fVar12;
        fVar11 = __src[1];
        fVar13 = *__src;
      }
      pfVar7 = pfVar8;
      pfVar9 = __src;
      while( true ) {
        pfVar9 = pfVar9 + 1;
        while (fVar11 < fVar13) {
          pfVar9 = pfVar9 + 1;
          fVar11 = *pfVar9;
        }
        pfVar7 = pfVar7 + -1;
        while (fVar13 < fVar12) {
          pfVar7 = pfVar7 + -1;
          fVar12 = *pfVar7;
        }
        if (pfVar7 <= pfVar9) break;
        *pfVar9 = fVar12;
        *pfVar7 = fVar11;
        fVar12 = pfVar7[-1];
        fVar11 = pfVar9[1];
        fVar13 = *__src;
      }
      if (pfVar1 < pfVar9) {
        pfVar8 = pfVar9;
      }
      else {
        __src = pfVar9;
      }
      iVar6 = (int)pfVar8 - (int)__src;
    }
    if ((pfVar8 != __src) && (__src + 1 != pfVar8)) {
      pfVar1 = __src + 1;
      pfVar7 = __src;
      do {
        fVar11 = *pfVar1;
        pfVar9 = pfVar1 + 1;
        if (fVar11 < *__src) {
          uVar5 = (int)pfVar1 - (int)__src;
          if (uVar5 >> 2 != 0) {
            memmove((void *)((int)pfVar1 + (4 - uVar5)),__src,uVar5);
          }
          *__src = fVar11;
        }
        else {
          fVar12 = *pfVar7;
          if (fVar11 < fVar12) {
            pfVar3 = pfVar9;
            pfVar1 = pfVar7;
            while( true ) {
              pfVar3 = pfVar3 + -1;
              *pfVar3 = fVar12;
              fVar12 = pfVar1[-1];
              if (fVar12 <= fVar11) break;
              pfVar1 = pfVar1 + -1;
            }
          }
          *pfVar1 = fVar11;
        }
        pfVar7 = pfVar7 + 1;
        pfVar1 = pfVar9;
      } while (pfVar8 != pfVar9);
    }
    fVar11 = *(float *)(param_1 + iVar4 * 4);
  }
LAB_000494f4:
  if (0.01 < fVar11) {
    *(undefined1 *)(param_1 + 0x93b8) = 1;
    *(undefined4 *)(param_1 + 0x93c0) = 0;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x93c0);
  *(uint *)(param_1 + 0x93c0) = uVar5 + 1;
  *(bool *)(param_1 + 0x93b8) = uVar5 < *(uint *)(param_1 + 0x93bc);
  return;
}
