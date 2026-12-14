// 功能：实现 _gfortran_mminval1_s4：中止执行流程或报告断言失败；调用 _gfortran_minval1_s4、__assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval1_s4
// 地址：0x7f090
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminval1_s4
               (int *param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
               int param_6)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  size_t __n;
  int iVar17;
  undefined4 *puVar18;
  char *pcVar19;
  void *__src;
  int iVar20;
  int iVar21;
  void *pvVar22;
  void *pvVar23;
  char *pcVar24;
  void *pvVar25;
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
    _gfortran_minval1_s4();
  }
  else {
    if (param_2 != param_6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == string_len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval1_s4.c"
                    ,0xf8,"mminval1_s4");
    }
    iVar7 = *param_4;
    cVar2 = *(char *)(param_3 + 4);
    iVar12 = (int)cVar2;
    iVar17 = iVar7 + -1;
    if (iVar12 < iVar7 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar7,iVar12);
    }
    iVar13 = (param_3[iVar17 * 3 + 8] + 1) - param_3[iVar17 * 3 + 7];
    if (0 < iVar13) {
      iVar3 = param_5[2];
      pcVar24 = (char *)*param_5;
      bVar27 = (iVar3 - 4U & 0xfffffffb) == 0;
      if ((bVar27 || iVar3 != 1) && (!bVar27 && iVar3 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar14 = param_3[iVar17 * 3 + 6];
      iVar15 = param_5[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar4 = aiStack_e0;
        piVar6 = aiStack_68;
        puVar11 = param_3;
        puVar18 = param_5;
        piVar9 = local_118;
        do {
          piVar5 = puVar18 + 6;
          puVar10 = puVar11 + 3;
          iVar17 = puVar11[6];
          puVar18 = puVar18 + 3;
          iVar16 = puVar11[8];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar3 * *piVar5;
          iVar8 = puVar11[7];
          piVar4 = piVar4 + 1;
          *piVar4 = param_6 * iVar17;
          iVar8 = (iVar16 + 1) - iVar8;
          if (iVar8 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar8;
          }
          puVar11 = puVar10;
          piVar9 = piVar9 + 1;
        } while (puVar10 != param_3 + iVar7 * 3 + -3);
      }
      iVar17 = iVar12 + -1;
      if (iVar7 < iVar12) {
        iVar8 = iVar7 + 0x3fffffff;
        piVar4 = aiStack_e0 + iVar8;
        piVar6 = aiStack_68 + iVar8;
        puVar18 = param_5 + iVar7 * 3;
        puVar11 = param_3 + iVar7 * 3;
        piVar9 = local_118 + iVar8;
        do {
          piVar5 = puVar18 + 6;
          puVar10 = puVar11 + 3;
          iVar7 = puVar11[6];
          puVar18 = puVar18 + 3;
          iVar16 = puVar11[8];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar3 * *piVar5;
          iVar8 = puVar11[7];
          piVar4 = piVar4 + 1;
          *piVar4 = param_6 * iVar7;
          iVar8 = (iVar16 + 1) - iVar8;
          if (iVar8 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar8;
          }
          puVar11 = puVar10;
          piVar9 = piVar9 + 1;
        } while (puVar10 != param_3 + (short)cVar2 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar6 = &iStack_11c;
          iVar7 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar6 = piVar6 + 1;
            iVar8 = *piVar6;
            piVar4[6] = iVar7;
            piVar4[7] = 0;
            piVar4[8] = iVar8 + -1;
            if (param_1 + (short)cVar2 * 3 + -3 == piVar4 + 3) break;
            iVar7 = iVar7 * iVar8;
            piVar4 = piVar4 + 3;
          }
        }
        iVar7 = local_118[iVar12 + -2];
        iVar12 = param_1[(iVar12 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar17;
        param_1[1] = 0;
        iVar7 = param_6 * iVar7 * iVar12;
        if (iVar7 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar7 = FUN_000229a8(iVar7,4);
        *param_1 = iVar7;
      }
      else {
        if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_5,param_3,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar17) {
        iVar7 = 0;
        puVar11 = &uStack_158;
        piVar6 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar9 = param_1;
        do {
          iVar12 = piVar9[6];
          piVar4 = piVar4 + 1;
          iVar8 = *piVar4;
          puVar11 = puVar11 + 1;
          *puVar11 = 0;
          piVar6 = piVar6 + 1;
          *piVar6 = param_6 * iVar12;
          if (iVar8 < 1) {
            return;
          }
          iVar7 = iVar7 + 1;
          piVar9 = piVar9 + 3;
        } while (iVar17 != iVar7);
      }
      pvVar22 = (void *)*param_3;
      pvVar25 = (void *)*param_1;
      if (pvVar22 != (void *)0x0) {
        iVar3 = iVar3 * iVar15;
        __n = param_6 * 4;
        do {
          memset(pvVar25,0xff,__n);
          iVar7 = 0;
          pcVar19 = pcVar24;
          __src = pvVar22;
          do {
            if (*pcVar19 != '\0') {
              if (iVar7 < iVar13) {
                pvVar23 = __src;
                if (*pcVar19 != '\0') goto LAB_0007f390;
                while( true ) {
                  iVar7 = iVar7 + 1;
                  if (iVar13 == iVar7) break;
                  while( true ) {
                    __src = (void *)((int)__src + __n * iVar14);
                    pcVar1 = pcVar19 + iVar3;
                    pcVar19 = pcVar19 + iVar3;
                    if (*pcVar1 == '\0') break;
LAB_0007f390:
                    iVar7 = iVar7 + 1;
                    iVar12 = FUN_000a0344(__src,pvVar23,param_6);
                    pvVar23 = (void *)((uint)pvVar23 & ~(iVar12 >> 0x20));
                    if (iVar12 < 0) {
                      pvVar23 = __src;
                    }
                    if (iVar13 == iVar7) goto LAB_0007f3aa;
                  }
                }
LAB_0007f3aa:
                __src = pvVar23;
              }
              goto LAB_0007f2b4;
            }
            iVar7 = iVar7 + 1;
            __src = (void *)((int)__src + __n * iVar14);
            pcVar19 = pcVar19 + iVar3;
          } while (iVar13 != iVar7);
          __src = pvVar25;
LAB_0007f2b4:
          pvVar22 = (void *)((int)pvVar22 + aiStack_e0[1] * 4);
          memcpy(pvVar25,__src,__n);
          pcVar24 = pcVar24 + aiStack_68[1];
          iVar7 = local_154[0] + 1;
          pvVar25 = (void *)((int)pvVar25 + local_a0[0] * 4);
          local_154[0] = iVar7;
          if (iVar7 == local_118[0]) {
            iVar15 = (int)pcVar24 - aiStack_68[1] * iVar7;
            local_154[0] = 0;
            iVar12 = aiStack_e0[1] * iVar7;
            pvVar25 = (void *)((int)pvVar25 + local_a0[0] * iVar7 * -4);
            if (iVar17 < 2) {
              return;
            }
            piVar6 = local_154;
            piVar4 = local_a0;
            piVar9 = local_118;
            iVar7 = 1;
            piVar5 = aiStack_68 + 2;
            while( true ) {
              piVar4 = piVar4 + 1;
              piVar9 = piVar9 + 1;
              piVar6 = piVar6 + 1;
              iVar26 = *piVar9;
              iVar8 = *piVar4;
              iVar21 = aiStack_e0[iVar7 + 1];
              iVar20 = *piVar5;
              iVar16 = *piVar6 + 1;
              pvVar25 = (void *)((int)pvVar25 + iVar8 * 4);
              pvVar22 = (void *)((int)pvVar22 + (iVar21 - iVar12) * 4);
              pcVar24 = (char *)(iVar15 + iVar20);
              *piVar6 = iVar16;
              if (iVar16 != iVar26) break;
              iVar15 = (int)pcVar24 - iVar16 * iVar20;
              *piVar6 = 0;
              iVar12 = iVar16 * iVar21;
              iVar7 = iVar7 + 1;
              pvVar25 = (void *)((int)pvVar25 + iVar16 * iVar8 * -4);
              piVar5 = piVar5 + 1;
              if (iVar7 == iVar17) {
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
