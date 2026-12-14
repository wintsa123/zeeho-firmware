// 功能：实现 _gfortran_minloc0_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_8_s1
// 地址：0x7654c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_8_s1(undefined4 *param_1,undefined4 *param_2,int param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *__s1;
  int iVar11;
  int iVar12;
  void *pvVar13;
  void *__s2;
  undefined4 *puVar14;
  bool bVar15;
  int *local_100;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar11 = (int)*(char *)(param_2 + 4);
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_100 = (int *)*param_1;
  if (local_100 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar11 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_100 = (int *)FUN_000229a8(iVar11,8);
    *param_1 = local_100;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_100 = (int *)*param_1;
  }
  iVar12 = param_1[6];
  piVar6 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar14 = &uStack_e0;
  puVar3 = param_2;
  iVar9 = 0;
  while( true ) {
    iVar1 = puVar3[6];
    iVar10 = puVar3[7];
    iVar5 = puVar3[8];
    puVar14 = puVar14 + 1;
    *puVar14 = 0;
    iVar10 = (iVar5 + 1) - iVar10;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar10;
    piVar6 = piVar6 + 1;
    *piVar6 = param_4 * iVar1;
    if (iVar10 < 1) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        local_100[0] = 0;
        local_100[1] = 0;
        local_100 = local_100 + iVar12 * 2;
      } while (iVar11 != iVar9);
      return;
    }
    puVar3 = puVar3 + 3;
    if (iVar11 == iVar9 + 1) break;
    iVar9 = iVar9 + 1;
  }
  pvVar13 = (void *)*param_2;
  iVar1 = 0;
  piVar2 = local_100;
  do {
    bVar15 = iVar9 != iVar1;
    *piVar2 = 1;
    piVar2[1] = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + iVar12 * 2;
  } while (bVar15);
  if (pvVar13 == (void *)0x0) {
    return;
  }
  __s2 = (void *)0x0;
  do {
    iVar1 = local_dc[0];
    __s1 = pvVar13;
    do {
      iVar5 = local_dc[0];
      if (__s2 == (void *)0x0) {
LAB_00076696:
        piVar2 = local_dc;
        iVar10 = iVar5;
        piVar6 = local_100;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar6 = iVar10 + 1;
          piVar6[1] = iVar10 + 1 >> 0x1f;
          piVar6 = piVar6 + iVar12 * 2;
          if (local_dc + iVar11 == piVar2) break;
          iVar10 = *piVar2;
        }
        __s2 = __s1;
      }
      else if (param_3 == 0) {
        iVar10 = memcmp(__s1,__s2,param_4);
        if (iVar10 < 0) goto LAB_00076696;
      }
      else {
        iVar10 = memcmp(__s1,__s2,param_4);
        if (iVar10 < 1) goto LAB_00076696;
      }
      local_dc[0] = iVar5 + 1;
      __s1 = (void *)((int)__s1 + local_64[0]);
    } while (local_dc[0] != local_a0[0]);
    iVar10 = 0;
    pvVar13 = (void *)(local_64[0] * (local_a0[0] - iVar1) + (int)pvVar13);
    piVar6 = local_dc;
    iVar1 = local_64[0];
    iVar5 = local_a0[0];
    piVar2 = local_64;
    do {
      piVar2 = piVar2 + 1;
      bVar15 = iVar10 == iVar9;
      iVar4 = iVar5 * iVar1;
      iVar10 = iVar10 + 1;
      piVar7 = piVar6 + 1;
      *piVar6 = 0;
      if (bVar15) {
        return;
      }
      iVar8 = *piVar7;
      iVar5 = local_a0[iVar10];
      iVar1 = *piVar2;
      *piVar7 = iVar8 + 1;
      pvVar13 = (void *)((int)pvVar13 + (iVar1 - iVar4));
      piVar6 = piVar7;
    } while (iVar8 + 1 == iVar5);
  } while( true );
}
