// 功能：实现 _gfortran_spread_char4：处理相关业务逻辑；调用 _gfortran_runtime_error、spread、FUN_000229a8、memcpy，使用字符串 "return rank too large in spread()"，并访问全局量 LAB_0009fe54，根据条件分支处理。
// 名称：_gfortran_spread_char4
// 地址：0xa01e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_spread_char4
               (undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  void *__src;
  int iVar16;
  size_t *psVar17;
  int iVar18;
  size_t __n;
  int *piVar19;
  int *piVar20;
  int iStack_138;
  size_t sStack_134;
  int aiStack_118 [15];
  size_t asStack_dc [15];
  int aiStack_a0 [15];
  int aiStack_64 [16];

  iVar6 = (int)(char)param_3[4];
  __n = param_3[2];
  iVar16 = iVar6 + 1;
  if (0xf < iVar16) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("return rank too large in spread()");
  }
  iVar7 = *param_4;
  if (iVar16 < iVar7) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("dim outside of rank in spread()");
  }
  iVar11 = *param_5;
  pvVar12 = (void *)*param_1;
  if (pvVar12 == (void *)0x0) {
    *(char *)(param_1 + 4) = (char)iVar16;
    if (iVar16 < 1) {
      param_1[1] = 0;
      iStack_138 = 0;
      pvVar12 = (void *)FUN_000229a8(1,__n);
      sStack_134 = asStack_dc[0];
      *param_1 = pvVar12;
    }
    else {
      iVar7 = 0;
      iStack_138 = 0;
      puVar2 = param_1;
      iVar18 = 1;
      iVar8 = 0;
      while( true ) {
        if (*param_4 + -1 == iVar7) {
          iStack_138 = iVar18 * __n;
          iVar10 = iVar8;
          iVar13 = iVar11;
        }
        else {
          iVar10 = iVar8 + 1;
          aiStack_a0[iVar8] = 0;
          iVar13 = param_3[iVar8 * 3 + 7];
          iVar14 = param_3[iVar8 * 3 + 8];
          iVar15 = param_3[iVar8 * 3 + 6];
          aiStack_118[iVar8] = iVar18 * __n;
          iVar13 = (iVar14 + 1) - iVar13;
          aiStack_64[iVar8] = iVar13;
          asStack_dc[iVar8] = __n * iVar15;
        }
        iVar8 = iVar18 * iVar13;
        iVar7 = iVar7 + 1;
        puVar2[7] = 0;
        puVar2[8] = iVar13 + -1;
        puVar2[6] = iVar18;
        puVar2 = puVar2 + 3;
        if (iVar7 == iVar16) break;
        iVar18 = iVar8;
        iVar8 = iVar10;
      }
      param_1[1] = 0;
      pvVar12 = (void *)FUN_000229a8(iVar8,__n);
      *param_1 = pvVar12;
      if (iVar8 < 1) {
        return;
      }
      sStack_134 = asStack_dc[0];
    }
    goto LAB_0009fe54;
  }
  iVar18 = (int)*(char *)(param_1 + 4);
  if (iVar18 != iVar16) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("rank mismatch in spread()");
  }
  if (DAT_000c49cc == 0) {
    if (0 < iVar18) {
      iStack_138 = DAT_000c49cc;
      iVar10 = param_1[2];
      iVar16 = 0;
      bVar1 = false;
      iVar8 = 0;
      do {
        while (iVar7 + -1 != iVar16) {
          iVar13 = param_1[6];
          iVar16 = iVar16 + 1;
          param_1 = param_1 + 3;
          aiStack_a0[iVar8] = 0;
          iVar15 = param_3[iVar8 * 3 + 6];
          iVar14 = (param_3[iVar8 * 3 + 8] + 1) - param_3[iVar8 * 3 + 7];
          aiStack_118[iVar8] = iVar10 * iVar13;
          aiStack_64[iVar8] = iVar14;
          if (iVar14 < 1) {
            bVar1 = true;
          }
          asStack_dc[iVar8] = __n * iVar15;
          iVar8 = iVar8 + 1;
          if (iVar16 == iVar18) goto LAB_0009fe44;
        }
        piVar20 = param_1 + 6;
        iVar16 = iVar16 + 1;
        param_1 = param_1 + 3;
        iStack_138 = iVar10 * *piVar20;
      } while (iVar16 != iVar18);
      goto LAB_0009fe44;
    }
    iStack_138 = DAT_000c49cc;
  }
  else if (iVar18 < 1) {
    iStack_138 = 0;
  }
  else {
    bVar1 = false;
    iVar8 = 0;
    iStack_138 = 0;
    puVar2 = param_1;
    iVar16 = 0;
    do {
      iVar10 = (puVar2[8] + 1) - puVar2[7];
      if (iVar7 + -1 == iVar8) {
        iStack_138 = param_1[2] * puVar2[6];
        iVar14 = iVar16;
        if (iVar11 != iVar10) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar7);
        }
      }
      else {
        aiStack_a0[iVar16] = 0;
        iVar13 = (param_3[iVar16 * 3 + 8] + 1) - param_3[iVar16 * 3 + 7];
        aiStack_64[iVar16] = iVar13;
        if (iVar13 != iVar10) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar8 + 1,iVar10,iVar13);
        }
        iVar10 = param_1[2];
        iVar14 = iVar16 + 1;
        if (iVar13 < 1) {
          bVar1 = true;
        }
        iVar13 = puVar2[6];
        asStack_dc[iVar16] = __n * param_3[iVar16 * 3 + 6];
        aiStack_118[iVar16] = iVar10 * iVar13;
      }
      iVar8 = iVar8 + 1;
      puVar2 = puVar2 + 3;
      iVar16 = iVar14;
    } while (iVar18 != iVar8);
LAB_0009fe44:
    if (bVar1) {
      return;
    }
  }
  sStack_134 = asStack_dc[0];
  if (asStack_dc[0] == 0) {
    sStack_134 = __n;
  }
LAB_0009fe54:
  __src = (void *)*param_3;
  if (__src != (void *)0x0) {
    while( true ) {
      do {
        if (0 < iVar11) {
          iVar16 = 0;
          pvVar3 = pvVar12;
          do {
            iVar16 = iVar16 + 1;
            pvVar3 = memcpy(pvVar3,__src,__n);
            pvVar3 = (void *)((int)pvVar3 + iStack_138);
          } while (iVar11 != iVar16);
        }
        __src = (void *)((int)__src + sStack_134);
        aiStack_a0[0] = aiStack_a0[0] + 1;
        pvVar12 = (void *)((int)pvVar12 + aiStack_118[0]);
      } while (aiStack_a0[0] != aiStack_64[0]);
      aiStack_a0[0] = 0;
      iVar16 = (int)pvVar12 - aiStack_64[0] * aiStack_118[0];
      if (iVar6 < 2) break;
      psVar17 = asStack_dc;
      piVar20 = aiStack_118;
      piVar19 = aiStack_64;
      piVar4 = aiStack_a0 + 1;
      iVar7 = aiStack_64[0] * sStack_134;
      while( true ) {
        piVar20 = piVar20 + 1;
        piVar19 = piVar19 + 1;
        psVar17 = psVar17 + 1;
        iVar10 = *piVar19;
        iVar8 = *piVar4 + 1;
        sVar9 = *psVar17;
        iVar18 = *piVar20;
        piVar5 = piVar4 + 1;
        *piVar4 = iVar8;
        __src = (void *)((int)__src + (sVar9 - iVar7));
        pvVar12 = (void *)(iVar16 + iVar18);
        if (iVar8 != iVar10) break;
        *piVar4 = 0;
        iVar7 = iVar8 * sVar9;
        iVar16 = (int)pvVar12 - iVar8 * iVar18;
        piVar4 = piVar5;
        if (aiStack_a0 + iVar6 == piVar5) {
          return;
        }
      }
    }
  }
  return;
}
