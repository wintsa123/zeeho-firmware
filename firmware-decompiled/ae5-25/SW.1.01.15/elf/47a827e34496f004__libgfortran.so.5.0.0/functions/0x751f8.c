// 功能：实现 _gfortran_maxloc0_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_8_s1
// 地址：0x751f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_8_s1(undefined4 *param_1,int *param_2,int param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *__s2;
  void *__s1;
  undefined4 *puVar13;
  bool bVar14;
  int *local_100;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_100 = (int *)*param_1;
  if (local_100 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar10 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_100 = (int *)FUN_000229a8(iVar10,8);
    *param_1 = local_100;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_100 = (int *)*param_1;
  }
  iVar11 = param_1[6];
  piVar6 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar13 = &uStack_e0;
  piVar3 = param_2;
  iVar8 = 0;
  while( true ) {
    iVar1 = piVar3[6];
    iVar9 = piVar3[7];
    iVar5 = piVar3[8];
    puVar13 = puVar13 + 1;
    *puVar13 = 0;
    iVar9 = (iVar5 + 1) - iVar9;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar9;
    piVar6 = piVar6 + 1;
    *piVar6 = param_4 * iVar1;
    if (iVar9 < 1) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        local_100[0] = 0;
        local_100[1] = 0;
        local_100 = local_100 + iVar11 * 2;
      } while (iVar10 != iVar8);
      return;
    }
    piVar3 = piVar3 + 3;
    if (iVar10 == iVar8 + 1) break;
    iVar8 = iVar8 + 1;
  }
  pvVar12 = (void *)*param_2;
  iVar1 = 0;
  piVar2 = local_100;
  do {
    bVar14 = iVar8 != iVar1;
    piVar2[0] = 1;
    piVar2[1] = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + iVar11 * 2;
  } while (bVar14);
  if (pvVar12 == (void *)0x0) {
    return;
  }
  __s2 = (void *)0x0;
  do {
    iVar1 = local_dc[0];
    __s1 = pvVar12;
    do {
      iVar5 = local_dc[0];
      if (__s2 == (void *)0x0) {
LAB_00075340:
        piVar2 = local_dc;
        iVar9 = iVar5;
        piVar6 = local_100;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar6 = iVar9 + 1;
          piVar6[1] = iVar9 + 1 >> 0x1f;
          piVar6 = piVar6 + iVar11 * 2;
          if (local_dc + iVar10 == piVar2) break;
          iVar9 = *piVar2;
        }
        __s2 = __s1;
      }
      else if (param_3 == 0) {
        iVar9 = memcmp(__s1,__s2,param_4);
        if (0 < iVar9) goto LAB_00075340;
      }
      else {
        iVar9 = memcmp(__s1,__s2,param_4);
        if (-1 < iVar9) goto LAB_00075340;
      }
      local_dc[0] = iVar5 + 1;
      __s1 = (void *)((int)__s1 + local_64[0]);
    } while (local_dc[0] != local_a0[0]);
    iVar9 = 0;
    pvVar12 = (void *)(local_64[0] * (local_a0[0] - iVar1) + (int)pvVar12);
    piVar6 = local_dc;
    iVar1 = local_64[0];
    iVar5 = local_a0[0];
    piVar2 = local_64;
    do {
      piVar2 = piVar2 + 1;
      bVar14 = iVar9 == iVar8;
      iVar4 = iVar5 * iVar1;
      iVar9 = iVar9 + 1;
      piVar3 = piVar6 + 1;
      *piVar6 = 0;
      if (bVar14) {
        return;
      }
      iVar7 = *piVar3;
      iVar5 = local_a0[iVar9];
      iVar1 = *piVar2;
      *piVar3 = iVar7 + 1;
      pvVar12 = (void *)((int)pvVar12 + (iVar1 - iVar4));
      piVar6 = piVar3;
    } while (iVar7 + 1 == iVar5);
  } while( true );
}
