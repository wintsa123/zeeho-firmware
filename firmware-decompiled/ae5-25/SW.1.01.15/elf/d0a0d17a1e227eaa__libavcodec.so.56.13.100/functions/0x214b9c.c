// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、lrintf、memmove，操作全局量 LAB_00214c96，根据条件分支处理，包含循环遍历。
// 名称：FUN_00214b9c
// 地址：0x214b9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00214b9c(int *param_1,float *param_2,int param_3,short *param_4,int param_5,ushort *param_6
                 ,int param_7)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  size_t __n;
  float *pfVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;

  iVar2 = *param_1;
  if (iVar2 == 2) {
    if (0 < param_3) {
      pfVar9 = (float *)param_1[3];
      iVar2 = 0;
      fVar13 = (float)param_1[1];
      fVar16 = (float)VectorSignedToFloat(*(undefined4 *)(param_1[2] + 4),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar18 = *param_2;
      fVar20 = param_2[1];
      do {
        iVar2 = iVar2 + 1;
        fVar14 = (float)VectorSignedToFloat((int)*param_4,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = fVar18 * *pfVar9 + fVar14 * fVar13 + fVar20 * pfVar9[1];
        lVar4 = lrintf(fVar14 + fVar18 + fVar16 * fVar20);
        if ((lVar4 + 0x8000U & 0xffff0000) == 0) {
          *param_6 = (ushort)lVar4;
          *param_2 = fVar20;
          param_2[1] = fVar14;
          if (param_3 == iVar2) {
            return;
          }
        }
        else {
          *param_6 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
          *param_2 = fVar20;
          param_2[1] = fVar14;
          if (iVar2 == param_3) {
            return;
          }
        }
        param_6 = param_6 + param_7;
        param_4 = param_4 + param_5;
        fVar18 = fVar20;
        fVar20 = fVar14;
      } while( true );
    }
  }
  else if (iVar2 == 4) {
    if (0 < param_3) {
      fVar14 = (float)param_1[1];
      param_4 = param_4 + param_5 * 2;
      pfVar9 = (float *)param_1[3];
      param_6 = param_6 + param_7 * 2;
      iVar2 = 0;
      fVar20 = *param_2;
      fVar18 = param_2[3];
      fVar16 = param_2[1];
      fVar13 = param_2[2];
      while( true ) {
        iVar2 = iVar2 + 4;
        fVar15 = (float)VectorSignedToFloat((int)param_4[param_5 * -2],(byte)(in_fpscr >> 0x16) & 3)
        ;
        fVar15 = fVar20 * *pfVar9 + fVar15 * fVar14 + fVar16 * pfVar9[1] + fVar13 * pfVar9[2] +
                 fVar18 * pfVar9[3];
        lVar4 = lrintf(fVar15 + fVar20 + (fVar16 + fVar18) * 4.0 + fVar13 * 6.0);
        uVar1 = (ushort)lVar4;
        if ((lVar4 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
        }
        param_6[param_7 * -2] = uVar1;
        *param_2 = fVar15;
        fVar20 = (float)VectorSignedToFloat((int)param_4[-param_5],(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar16 * *pfVar9 + fVar20 * fVar14 + fVar13 * pfVar9[1] + fVar18 * pfVar9[2] +
                 fVar15 * pfVar9[3];
        lVar4 = lrintf(fVar17 + fVar16 + (fVar15 + fVar13) * 4.0 + fVar18 * 6.0);
        uVar1 = (ushort)lVar4;
        if ((lVar4 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
        }
        param_6[-param_7] = uVar1;
        param_2[1] = fVar17;
        fVar20 = (float)VectorSignedToFloat((int)*param_4,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = fVar13 * *pfVar9 + fVar20 * fVar14 + fVar18 * pfVar9[1] + fVar15 * pfVar9[2] +
                 fVar17 * pfVar9[3];
        lVar4 = lrintf(fVar19 + fVar13 + (fVar17 + fVar18) * 4.0 + fVar15 * 6.0);
        uVar1 = (ushort)lVar4;
        if ((lVar4 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
        }
        *param_6 = uVar1;
        param_2[2] = fVar19;
        fVar20 = (float)VectorSignedToFloat((int)param_4[param_5],(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar18 * *pfVar9 + fVar20 * fVar14 + fVar15 * pfVar9[1] + fVar17 * pfVar9[2] +
                 fVar19 * pfVar9[3];
        lVar4 = lrintf(fVar16 + fVar18 + (fVar15 + fVar19) * 4.0 + fVar17 * 6.0);
        if ((lVar4 + 0x8000U & 0xffff0000) == 0) {
          param_6[param_7] = (ushort)lVar4;
        }
        else {
          param_6[param_7] = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
        }
        param_4 = param_4 + param_5 * 4;
        param_2[3] = fVar16;
        param_6 = param_6 + param_7 * 4;
        if (iVar2 == (param_3 - 1U & 0xfffffffc) + 4) break;
        fVar20 = fVar15;
        fVar18 = fVar16;
        fVar16 = fVar17;
        fVar13 = fVar19;
      }
    }
  }
  else if (0 < param_3) {
    iVar11 = iVar2 + -1;
    iVar10 = 0;
    puVar7 = (undefined4 *)param_1[2];
    fVar20 = (float)param_1[1];
    iVar8 = iVar2 >> 1;
    __n = iVar11 * 4;
    if (iVar11 < 1) {
      __n = 4;
    }
    fVar18 = (float)VectorSignedToFloat(puVar7[iVar8],(byte)(in_fpscr >> 0x16) & 3);
    do {
      fVar16 = (float)VectorSignedToFloat((int)*param_4,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = fVar16 * fVar20;
      if (0 < iVar2) {
        pfVar5 = (float *)param_1[3];
        pfVar6 = pfVar5 + iVar2;
        pfVar9 = param_2;
        do {
          fVar13 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar14 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          fVar16 = fVar16 + fVar13 * fVar14;
        } while (pfVar6 != pfVar5);
      }
      fVar13 = fVar16 + *param_2 + fVar18 * param_2[iVar8];
      if (iVar8 < 2) {
        if (0 < iVar11) goto LAB_00214c96;
      }
      else {
        puVar3 = puVar7;
        pfVar9 = param_2 + iVar2;
        pfVar6 = param_2 + 1;
        do {
          fVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          puVar3 = puVar3 + 1;
          pfVar9 = pfVar9 + -1;
          fVar15 = (float)VectorSignedToFloat(*puVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = fVar13 + (fVar14 + *pfVar9) * fVar15;
        } while (param_2 + iVar8 != pfVar6);
LAB_00214c96:
        memmove(param_2,param_2 + 1,__n);
      }
      iVar10 = iVar10 + 1;
      lVar4 = lrintf(fVar13);
      bVar12 = (lVar4 + 0x8000U & 0xffff0000) == 0;
      if (bVar12) {
        *param_6 = (ushort)lVar4;
      }
      if (!bVar12) {
        *param_6 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
      }
      param_4 = param_4 + param_5;
      param_2[iVar11] = fVar16;
      param_6 = param_6 + param_7;
    } while (param_3 != iVar10);
  }
  return;
}
