// 功能：实现 _gfortran_norm2_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、ABS、sqrtf，使用字符串 "Dim argument incorrect in NORM intrinsic: is …"，并访问全局量 LAB_0005228e，根据条件分支处理。
// 名称：_gfortran_norm2_r4
// 地址：0x52164
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_norm2_r4(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float **ppfVar17;
  int *piVar18;
  float __x;
  float fVar19;
  float fVar20;
  float fVar21;
  int aiStack_2f4 [114];
  float *local_12c;
  float *local_128;
  int local_124 [13];
  int iStack_f0;
  int local_ec [14];
  int aiStack_b4 [15];
  int iStack_78;
  int local_74 [16];

  iVar5 = *param_3;
  iVar8 = iVar5 + -1;
  cVar1 = (char)param_2[4];
  iVar7 = (int)cVar1;
  if (iVar7 < iVar5 || iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in NORM intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar16 = iVar7 + -1;
  iVar14 = param_2[iVar8 * 3 + 8];
  iVar12 = param_2[iVar8 * 3 + 6];
  iVar15 = param_2[iVar8 * 3 + 7];
  if (iVar8 != 0) {
    piVar3 = aiStack_b4;
    piVar2 = param_2;
    piVar4 = local_ec;
    do {
      piVar18 = piVar2 + 3;
      iVar8 = piVar2[6];
      iVar9 = (piVar2[8] + 1) - piVar2[7];
      if (iVar9 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar9;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar8;
      piVar2 = piVar18;
      piVar4 = piVar4 + 1;
    } while (param_2 + iVar5 * 3 + -3 != piVar18);
  }
  if (iVar5 < iVar7) {
    piVar3 = aiStack_b4 + iVar5 + 0x3fffffff;
    piVar2 = param_2 + iVar5 * 3;
    piVar4 = local_ec + iVar5 + 0x3fffffff;
    do {
      piVar18 = piVar2 + 3;
      iVar5 = piVar2[6];
      iVar8 = (piVar2[8] + 1) - piVar2[7];
      if (iVar8 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar8;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar5;
      piVar2 = piVar18;
      piVar4 = piVar4 + 1;
    } while (piVar18 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar16 < 1) {
      *(char *)(param_1 + 4) = (char)iVar16;
      param_1[1] = 0;
      iVar5 = local_ec[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      local_12c = (float *)FUN_000229a8(iVar7 * iVar5,4);
      *param_1 = (int)local_12c;
      if (iVar7 * iVar5 != 0) goto LAB_0005228e;
LAB_0005241c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = &iStack_f0;
    iVar5 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar8 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar8 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar8;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar16;
    param_1[1] = 0;
    iVar8 = local_ec[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar8,4);
    *param_1 = iVar5;
    if (iVar7 * iVar8 == 0) goto LAB_0005241c;
  }
  else {
    if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in NORM intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar16);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_ec,"return value",&DAT_000ad198);
    }
    if (iVar16 < 1) {
      local_12c = (float *)*param_1;
      goto LAB_0005228e;
    }
  }
  piVar2 = &iStack_f0;
  iVar5 = 0;
  ppfVar17 = &local_12c;
  piVar3 = &iStack_78;
  piVar4 = param_1;
  do {
    piVar2 = piVar2 + 1;
    iVar8 = *piVar2;
    iVar7 = piVar4[6];
    ppfVar17 = ppfVar17 + 1;
    *ppfVar17 = (float *)0x0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar7;
    if (iVar8 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar5 < iVar16);
  local_12c = (float *)*param_1;
LAB_0005228e:
  pfVar11 = (float *)*param_2;
  uVar10 = (iVar14 + 1) - iVar15;
  pfVar13 = local_128;
LAB_000522ba:
  if (0 < (int)uVar10) goto LAB_00052348;
  do {
    *local_12c = 0.0;
    while( true ) {
      pfVar13 = (float *)((int)pfVar13 + 1);
      pfVar11 = pfVar11 + aiStack_b4[1];
      local_12c = local_12c + local_74[0];
      if (pfVar13 != (float *)local_ec[0]) goto LAB_000522ba;
      pfVar11 = pfVar11 + -(aiStack_b4[1] * (int)pfVar13);
      local_12c = local_12c + -(local_74[0] * (int)pfVar13);
      if (iVar16 < 2) {
        return;
      }
      piVar3 = local_74;
      piVar2 = local_ec;
      iVar5 = 1;
      piVar4 = local_124;
      piVar18 = aiStack_b4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar15 = *piVar2;
        iVar8 = *piVar4 + 1;
        iVar7 = *piVar18;
        iVar14 = *piVar3;
        *piVar4 = iVar8;
        pfVar11 = pfVar11 + iVar7;
        local_12c = local_12c + iVar14;
        if (iVar8 != iVar15) break;
        iVar5 = iVar5 + 1;
        *piVar4 = 0;
        pfVar11 = pfVar11 + -(iVar8 * iVar7);
        local_12c = local_12c + -(iVar8 * iVar14);
        piVar4 = piVar4 + 1;
        piVar18 = piVar18 + 1;
        if (iVar5 == iVar16) {
          return;
        }
      }
      pfVar13 = (float *)0x0;
      if ((int)uVar10 < 1) break;
LAB_00052348:
      __x = 0.0;
      iVar5 = 0;
      fVar21 = 1.0;
      pfVar6 = pfVar11;
      do {
        fVar20 = *pfVar6;
        if (fVar20 != 0.0) {
          fVar19 = ABS(fVar20);
          if (fVar21 < fVar19) {
            __x = (fVar21 / fVar19) * __x * (fVar21 / fVar19) + 1.0;
            fVar21 = fVar19;
          }
          else {
            __x = __x + (fVar20 / fVar21) * (fVar20 / fVar21);
          }
        }
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + iVar12;
      } while (iVar5 < (int)(uVar10 & ~((int)uVar10 >> 0x1f)));
      if (__x < 0.0) {
        sqrtf(__x);
      }
      *local_12c = SQRT(__x) * fVar21;
    }
  } while( true );
}
