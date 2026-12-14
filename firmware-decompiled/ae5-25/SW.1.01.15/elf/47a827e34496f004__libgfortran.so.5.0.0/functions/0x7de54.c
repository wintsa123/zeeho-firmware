// 功能：实现 _gfortran_mmaxval1_s4：中止执行流程或报告断言失败；调用 _gfortran_maxval1_s4、__assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxval1_s4
// 地址：0x7de54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxval1_s4
               (int *param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  size_t __n;
  int iVar16;
  undefined4 *puVar17;
  void *pvVar18;
  int iVar19;
  char *pcVar20;
  void *__src;
  int iVar21;
  void *pvVar22;
  char *pcVar23;
  void *pvVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_5 == (undefined4 *)0x0) {
    _gfortran_maxval1_s4();
  }
  else {
    if (param_2 != param_6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == string_len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval1_s4.c"
                    ,0xf8,"mmaxval1_s4");
    }
    cVar2 = *(char *)(param_3 + 4);
    iVar11 = (int)cVar2;
    iVar6 = *param_4;
    iVar16 = iVar6 + -1;
    if (iVar11 < iVar6 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar6,iVar11);
    }
    iVar12 = (param_3[iVar16 * 3 + 8] + 1) - param_3[iVar16 * 3 + 7];
    if (0 < iVar12) {
      iVar25 = param_5[2];
      pcVar23 = (char *)*param_5;
      bVar27 = (iVar25 - 4U & 0xfffffffb) == 0;
      if ((bVar27 || iVar25 != 1) && (!bVar27 && iVar25 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar13 = param_3[iVar16 * 3 + 6];
      iVar14 = param_5[iVar16 * 3 + 6];
      if (iVar16 != 0) {
        piVar3 = aiStack_e0;
        piVar5 = aiStack_68;
        puVar10 = param_3;
        puVar17 = param_5;
        piVar8 = local_118;
        do {
          piVar4 = puVar17 + 6;
          puVar9 = puVar10 + 3;
          iVar16 = puVar10[6];
          puVar17 = puVar17 + 3;
          iVar15 = puVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar25 * *piVar4;
          iVar7 = puVar10[7];
          piVar3 = piVar3 + 1;
          *piVar3 = param_6 * iVar16;
          iVar7 = (iVar15 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar7;
          }
          puVar10 = puVar9;
          piVar8 = piVar8 + 1;
        } while (puVar9 != param_3 + iVar6 * 3 + -3);
      }
      iVar16 = iVar11 + -1;
      if (iVar6 < iVar11) {
        iVar7 = iVar6 + 0x3fffffff;
        piVar3 = aiStack_e0 + iVar7;
        piVar5 = aiStack_68 + iVar7;
        puVar17 = param_5 + iVar6 * 3;
        puVar10 = param_3 + iVar6 * 3;
        piVar8 = local_118 + iVar7;
        do {
          piVar4 = puVar17 + 6;
          puVar9 = puVar10 + 3;
          iVar6 = puVar10[6];
          puVar17 = puVar17 + 3;
          iVar15 = puVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar25 * *piVar4;
          iVar7 = puVar10[7];
          piVar3 = piVar3 + 1;
          *piVar3 = param_6 * iVar6;
          iVar7 = (iVar15 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar7;
          }
          puVar10 = puVar9;
          piVar8 = piVar8 + 1;
        } while (puVar9 != param_3 + (short)cVar2 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar16) {
          piVar5 = &iStack_11c;
          iVar6 = 1;
          piVar3 = param_1;
          while( true ) {
            piVar5 = piVar5 + 1;
            iVar7 = *piVar5;
            piVar3[6] = iVar6;
            piVar3[7] = 0;
            piVar3[8] = iVar7 + -1;
            if (param_1 + (short)cVar2 * 3 + -3 == piVar3 + 3) break;
            iVar6 = iVar6 * iVar7;
            piVar3 = piVar3 + 3;
          }
        }
        iVar6 = local_118[iVar11 + -2];
        iVar11 = param_1[(iVar11 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar16;
        param_1[1] = 0;
        iVar6 = param_6 * iVar6 * iVar11;
        if (iVar6 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar6 = FUN_000229a8(iVar6,4);
        *param_1 = iVar6;
      }
      else {
        if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXVAL");
          FUN_00022498(param_5,param_3,"MASK argument","MAXVAL");
        }
      }
      if (0 < iVar16) {
        iVar6 = 0;
        puVar10 = &uStack_158;
        piVar5 = &iStack_a4;
        piVar3 = &iStack_11c;
        piVar8 = param_1;
        do {
          iVar11 = piVar8[6];
          piVar3 = piVar3 + 1;
          iVar7 = *piVar3;
          puVar10 = puVar10 + 1;
          *puVar10 = 0;
          piVar5 = piVar5 + 1;
          *piVar5 = param_6 * iVar11;
          if (iVar7 < 1) {
            return;
          }
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar16 != iVar6);
      }
      pvVar24 = (void *)*param_3;
      pvVar18 = (void *)*param_1;
      if (pvVar24 != (void *)0x0) {
        __n = param_6 * 4;
        iVar25 = iVar25 * iVar14;
        do {
          memset(pvVar18,0,__n);
          iVar6 = 0;
          pcVar20 = pcVar23;
          __src = pvVar24;
          do {
            if (*pcVar20 != '\0') {
              if (iVar6 < iVar12) {
                pvVar22 = __src;
                if (*pcVar20 != '\0') goto LAB_0007e13a;
                while( true ) {
                  iVar6 = iVar6 + 1;
                  if (iVar12 == iVar6) break;
                  while( true ) {
                    __src = (void *)((int)__src + __n * iVar13);
                    pcVar1 = pcVar20 + iVar25;
                    pcVar20 = pcVar20 + iVar25;
                    if (*pcVar1 == '\0') break;
LAB_0007e13a:
                    iVar6 = iVar6 + 1;
                    iVar11 = FUN_000a0344(__src,pvVar22,param_6);
                    if (0 < iVar11) {
                      pvVar22 = __src;
                    }
                    if (iVar12 == iVar6) goto LAB_0007e152;
                  }
                }
LAB_0007e152:
                __src = pvVar22;
              }
              goto LAB_0007e066;
            }
            iVar6 = iVar6 + 1;
            __src = (void *)((int)__src + __n * iVar13);
            pcVar20 = pcVar20 + iVar25;
          } while (iVar12 != iVar6);
          __src = pvVar18;
LAB_0007e066:
          pvVar24 = (void *)((int)pvVar24 + aiStack_e0[1] * 4);
          memcpy(pvVar18,__src,__n);
          pcVar23 = pcVar23 + aiStack_68[1];
          iVar6 = local_154[0] + 1;
          pvVar18 = (void *)((int)pvVar18 + local_a0[0] * 4);
          local_154[0] = iVar6;
          if (iVar6 == local_118[0]) {
            iVar14 = (int)pcVar23 - aiStack_68[1] * iVar6;
            local_154[0] = 0;
            iVar11 = aiStack_e0[1] * iVar6;
            pvVar18 = (void *)((int)pvVar18 + local_a0[0] * iVar6 * -4);
            if (iVar16 < 2) {
              return;
            }
            piVar5 = local_154;
            piVar3 = local_a0;
            piVar8 = local_118;
            iVar6 = 1;
            piVar4 = aiStack_68 + 2;
            while( true ) {
              piVar3 = piVar3 + 1;
              piVar8 = piVar8 + 1;
              piVar5 = piVar5 + 1;
              iVar26 = *piVar8;
              iVar7 = *piVar3;
              iVar21 = aiStack_e0[iVar6 + 1];
              iVar19 = *piVar4;
              iVar15 = *piVar5 + 1;
              pvVar18 = (void *)((int)pvVar18 + iVar7 * 4);
              pvVar24 = (void *)((int)pvVar24 + (iVar21 - iVar11) * 4);
              pcVar23 = (char *)(iVar14 + iVar19);
              *piVar5 = iVar15;
              if (iVar15 != iVar26) break;
              iVar14 = (int)pcVar23 - iVar15 * iVar19;
              *piVar5 = 0;
              iVar11 = iVar15 * iVar21;
              iVar6 = iVar6 + 1;
              pvVar18 = (void *)((int)pvVar18 + iVar15 * iVar7 * -4);
              piVar4 = piVar4 + 1;
              if (iVar6 == iVar16) {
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
