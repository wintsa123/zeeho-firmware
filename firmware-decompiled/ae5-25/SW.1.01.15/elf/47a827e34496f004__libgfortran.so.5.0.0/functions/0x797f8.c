// 功能：实现 _gfortran_mminloc1_4_s1：处理相关业务逻辑；调用 _gfortran_minloc1_4_s1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc1_4_s1
// 地址：0x797f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminloc1_4_s1
               (int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5,
               size_t param_6)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  void *__s1;
  char *pcVar21;
  int iVar22;
  int iVar23;
  void *__s2;
  int iVar24;
  bool bVar25;
  void *local_180;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minloc1_4_s1();
  }
  else {
    iVar6 = *param_3;
    cVar3 = (char)param_2[4];
    iVar11 = (int)cVar3;
    iVar16 = iVar6 + -1;
    if (iVar11 < iVar6 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar6,iVar11);
    }
    iVar12 = (param_2[iVar16 * 3 + 8] + 1) - param_2[iVar16 * 3 + 7];
    if (0 < iVar12) {
      iVar22 = param_4[2];
      pcVar21 = (char *)*param_4;
      bVar25 = (iVar22 - 4U & 0xfffffffb) == 0;
      if ((bVar25 || iVar22 != 1) && (!bVar25 && iVar22 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar13 = param_2[iVar16 * 3 + 6];
      iVar14 = param_4[iVar16 * 3 + 6];
      if (iVar16 != 0) {
        piVar8 = aiStack_e0;
        piVar5 = aiStack_68;
        piVar10 = param_2;
        puVar17 = param_4;
        piVar18 = local_118;
        do {
          piVar2 = puVar17 + 6;
          piVar9 = piVar10 + 3;
          iVar16 = piVar10[6];
          puVar17 = puVar17 + 3;
          iVar15 = piVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar22 * *piVar2;
          iVar7 = piVar10[7];
          piVar8 = piVar8 + 1;
          *piVar8 = param_6 * iVar16;
          iVar7 = (iVar15 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar7;
          }
          piVar10 = piVar9;
          piVar18 = piVar18 + 1;
        } while (piVar9 != param_2 + iVar6 * 3 + -3);
      }
      iVar16 = iVar11 + -1;
      if (iVar6 < iVar11) {
        iVar7 = iVar6 + 0x3fffffff;
        piVar8 = aiStack_e0 + iVar7;
        piVar5 = aiStack_68 + iVar7;
        puVar17 = param_4 + iVar6 * 3;
        piVar10 = param_2 + iVar6 * 3;
        piVar18 = local_118 + iVar7;
        do {
          piVar2 = puVar17 + 6;
          piVar9 = piVar10 + 3;
          iVar6 = piVar10[6];
          puVar17 = puVar17 + 3;
          iVar15 = piVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar22 * *piVar2;
          iVar7 = piVar10[7];
          piVar8 = piVar8 + 1;
          *piVar8 = param_6 * iVar6;
          iVar7 = (iVar15 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar7;
          }
          piVar10 = piVar9;
          piVar18 = piVar18 + 1;
        } while (piVar9 != param_2 + (short)cVar3 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar16) {
          piVar5 = &iStack_11c;
          iVar6 = 1;
          piVar8 = param_1;
          while( true ) {
            piVar5 = piVar5 + 1;
            iVar7 = *piVar5;
            piVar8[6] = iVar6;
            piVar8[7] = 0;
            piVar8[8] = iVar7 + -1;
            if (piVar8 + 3 == param_1 + (short)cVar3 * 3 + -3) break;
            iVar6 = iVar6 * iVar7;
            piVar8 = piVar8 + 3;
          }
        }
        iVar6 = local_118[iVar11 + -2];
        iVar11 = param_1[(iVar11 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar16;
        param_1[1] = 0;
        if (iVar6 * iVar11 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar6 = FUN_000229a8(iVar6 * iVar11,4);
        *param_1 = iVar6;
      }
      else {
        if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MINLOC");
        }
      }
      if (0 < iVar16) {
        iVar6 = 0;
        puVar17 = &uStack_158;
        piVar5 = &iStack_a4;
        piVar8 = &iStack_11c;
        piVar10 = param_1;
        do {
          piVar8 = piVar8 + 1;
          iVar11 = *piVar8;
          iVar7 = piVar10[6];
          puVar17 = puVar17 + 1;
          *puVar17 = 0;
          piVar5 = piVar5 + 1;
          *piVar5 = iVar7;
          if (iVar11 < 1) {
            return;
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 3;
        } while (iVar16 != iVar6);
      }
      local_180 = (void *)*param_2;
      param_1 = (int *)*param_1;
      if (local_180 != (void *)0x0) {
        iVar22 = iVar22 * iVar14;
        do {
          iVar6 = 0;
          pcVar19 = pcVar21;
          __s2 = local_180;
          do {
            if (*pcVar19 != '\0') {
              iVar14 = iVar6 + 1;
              iVar11 = iVar14;
              if (iVar6 < iVar12) {
                __s1 = __s2;
                if (*pcVar19 != '\0') goto LAB_00079ac0;
                while (iVar14 < iVar12) {
                  while( true ) {
                    iVar14 = iVar14 + 1;
                    __s1 = (void *)((int)__s1 + param_6 * iVar13);
                    pcVar1 = pcVar19 + iVar22;
                    pcVar19 = pcVar19 + iVar22;
                    if (*pcVar1 == '\0') break;
LAB_00079ac0:
                    if (param_5 == 0) {
                      uVar4 = memcmp(__s1,__s2,param_6);
                      uVar4 = uVar4 >> 0x1f;
                    }
                    else {
                      iVar6 = memcmp(__s1,__s2,param_6);
                      if (iVar6 < 1) {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0;
                      }
                    }
                    if (uVar4 != 0) {
                      __s2 = __s1;
                      iVar11 = iVar14;
                    }
                    if (iVar12 <= iVar14) goto LAB_000799e6;
                  }
                }
              }
              goto LAB_000799e6;
            }
            iVar6 = iVar6 + 1;
            __s2 = (void *)((int)__s2 + param_6 * iVar13);
            pcVar19 = pcVar19 + iVar22;
          } while (iVar12 != iVar6);
          iVar11 = 0;
LAB_000799e6:
          *param_1 = iVar11;
          local_154[0] = local_154[0] + 1;
          local_180 = (void *)((int)local_180 + aiStack_e0[1]);
          pcVar21 = pcVar21 + aiStack_68[1];
          param_1 = param_1 + local_a0[0];
          if (local_118[0] == local_154[0]) {
            iVar11 = (int)pcVar21 - aiStack_68[1] * local_118[0];
            local_154[0] = 0;
            iVar6 = aiStack_e0[1] * local_118[0];
            param_1 = param_1 + -(local_a0[0] * local_118[0]);
            if (iVar16 < 2) {
              return;
            }
            piVar5 = local_154;
            piVar8 = local_a0;
            piVar10 = local_118;
            iVar14 = 1;
            piVar18 = aiStack_68 + 2;
            while( true ) {
              piVar8 = piVar8 + 1;
              piVar10 = piVar10 + 1;
              piVar5 = piVar5 + 1;
              iVar24 = *piVar10;
              iVar20 = aiStack_e0[iVar14 + 1];
              iVar15 = *piVar5 + 1;
              iVar7 = *piVar8;
              iVar23 = *piVar18;
              local_180 = (void *)((int)local_180 + (iVar20 - iVar6));
              *piVar5 = iVar15;
              param_1 = param_1 + iVar7;
              pcVar21 = (char *)(iVar11 + iVar23);
              if (iVar15 != iVar24) break;
              iVar11 = (int)pcVar21 - iVar15 * iVar23;
              *piVar5 = 0;
              iVar6 = iVar15 * iVar20;
              iVar14 = iVar14 + 1;
              param_1 = param_1 + -(iVar15 * iVar7);
              piVar18 = piVar18 + 1;
              if (iVar16 == iVar14) {
                return;
              }
            }
          }
        } while( true );
      }
    }
  }
  return;
}
