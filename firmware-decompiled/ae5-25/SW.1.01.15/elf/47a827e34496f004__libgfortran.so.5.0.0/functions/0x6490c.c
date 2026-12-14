// 功能：实现 _gfortran_matmul_l4：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0、FUN_000229a8，使用字符串 "Incorrect extent in return array in MATMUL in…"，并访问全局量 LAB_00064d00，根据条件分支处理。
// 名称：_gfortran_matmul_l4
// 地址：0x6490c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_matmul_l4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  char *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;

  cVar2 = *(char *)(param_2 + 4);
  if (cVar2 == '\x02') {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_00064d00;
      iVar14 = param_2[8];
      param_1[7] = 0;
      iVar5 = param_2[7];
      param_1[6] = 1;
      param_1[8] = iVar14 - iVar5;
      goto LAB_00064cea;
    }
    if (DAT_000c49cc == 0) goto LAB_00064942;
    if (*(char *)(param_3 + 4) == '\x01') {
      if ((param_2[8] + 1) - param_2[7] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return array in MATMUL intrinsic: is %ld, should be %ld");
      }
      goto LAB_00064942;
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_l4.c"
                    ,0x40,"matmul_l4");
    }
    if (*param_1 == 0) {
      if (cVar2 == '\x01') {
        iVar14 = param_3[0xb];
        iVar5 = param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[8] = iVar14 - iVar5;
      }
      else {
LAB_00064d00:
        iVar5 = param_3[0xb];
        iVar12 = (param_2[8] + 1) - param_2[7];
        iVar14 = param_3[10];
        param_1[7] = 0;
        param_1[9] = iVar12;
        param_1[10] = 0;
        param_1[8] = iVar12 + -1;
        param_1[6] = 1;
        param_1[0xb] = iVar5 - iVar14;
      }
LAB_00064cea:
      uVar4 = _gfortran_size0(param_1);
      iVar5 = FUN_000229a8(uVar4,4);
      *param_1 = iVar5;
      param_1[1] = 0;
      goto LAB_00064942;
    }
    if (DAT_000c49cc == 0) goto LAB_00064942;
    if (cVar2 == '\x01') {
      if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return array in MATMUL intrinsic: is %ld, should be %ld");
      }
      goto LAB_00064942;
    }
  }
  if ((param_2[8] + 1) - param_2[7] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              (
              "Incorrect extent in return array in MATMUL intrinsic for dimension 1: is %ld, should be %ld"
              );
  }
  if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              (
              "Incorrect extent in return array in MATMUL intrinsic for dimension 2: is %ld, should be %ld"
              );
  }
LAB_00064942:
  iVar5 = param_2[2];
  local_4c = (char *)*param_2;
  if ((iVar5 - 4U & 0xfffffffb) == 0 || (iVar5 == 1 || iVar5 == 2)) {
    iVar14 = param_3[2];
    pcVar16 = (char *)*param_3;
    if ((iVar14 - 4U & 0xfffffffb) == 0 || (iVar14 == 1 || iVar14 == 2)) {
      iVar12 = param_1[6];
      local_48 = (undefined4 *)*param_1;
      if ((char)param_1[4] == '\x01') {
        iVar8 = iVar12;
      }
      else {
        iVar8 = param_1[9];
      }
      if (*(char *)(param_2 + 4) == '\x01') {
        iVar15 = 0;
        iVar6 = param_2[6];
        iVar12 = 0;
        uVar9 = (param_2[8] + 1) - param_2[7];
        iVar17 = 1;
      }
      else {
        iVar6 = param_2[9];
        iVar15 = param_2[6] * iVar5;
        uVar9 = (param_2[0xb] + 1) - param_2[10];
        iVar17 = (param_2[8] + 1) - param_2[7];
      }
      iVar6 = iVar6 * iVar5;
      if (*(char *)(param_3 + 4) == '\x01') {
        iVar5 = param_3[6];
        if ((param_3[8] + 1) - param_3[7] != uVar9) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("count == GFC_DESCRIPTOR_EXTENT(b,0)",
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_l4.c"
                        ,0xc1,"matmul_l4");
        }
        iVar8 = 0;
        local_40 = 0;
        local_3c = 1;
      }
      else {
        iVar5 = param_3[6];
        if ((param_3[8] + 1) - param_3[7] != uVar9) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("count == GFC_DESCRIPTOR_EXTENT(b,0)",
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_l4.c"
                        ,0xc9,"matmul_l4");
        }
        local_3c = (param_3[0xb] + 1) - param_3[10];
        local_40 = param_3[9] * iVar14;
        if (local_3c < 1) {
          return;
        }
      }
      iVar5 = iVar5 * iVar14;
      local_44 = 0;
      do {
        if (0 < iVar17) {
          iVar14 = 0;
          puVar10 = local_48;
          pcVar11 = local_4c;
          do {
            while (*puVar10 = 0, (int)uVar9 < 1) {
LAB_00064bfc:
              iVar14 = iVar14 + 1;
              pcVar11 = pcVar11 + iVar15;
              puVar10 = puVar10 + iVar12;
              if (iVar17 == iVar14) goto LAB_00064c0a;
            }
            uVar13 = uVar9 & 7;
            uVar3 = 0;
            pcVar7 = pcVar11;
            pcVar18 = pcVar16;
            if (uVar13 == 0) {
LAB_00064b24:
              do {
                if ((((((*pcVar7 != '\0') && (*pcVar18 != '\0')) ||
                      ((pcVar7[iVar6] != '\0' && (pcVar18[iVar5] != '\0')))) ||
                     ((pcVar7[iVar6 * 2] != '\0' && (pcVar18[iVar5 * 2] != '\0')))) ||
                    ((pcVar7[iVar6 * 3] != '\0' && (pcVar18[iVar5 * 3] != '\0')))) ||
                   ((((pcVar7[iVar6 * 4] != '\0' && (pcVar18[iVar5 * 4] != '\0')) ||
                     ((pcVar7[iVar6 * 5] != '\0' && (pcVar18[iVar5 * 5] != '\0')))) ||
                    ((pcVar7[iVar6 * 6] != '\0' && (pcVar18[iVar5 * 6] != '\0'))))))
                goto LAB_00064c44;
                pcVar1 = pcVar7 + iVar6 * 7;
                pcVar7 = pcVar7 + iVar6 * 8;
                if ((*pcVar1 != '\0') && (pcVar18[iVar5 * 7] != '\0')) goto LAB_00064c44;
                uVar3 = uVar3 + 8;
                pcVar18 = pcVar18 + iVar5 * 8;
              } while (uVar9 != uVar3);
              goto LAB_00064bfc;
            }
            if (uVar13 == 1) {
LAB_00064b04:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                uVar3 = uVar3 + 1;
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                if (uVar9 == uVar3) goto LAB_00064bfc;
                goto LAB_00064b24;
              }
            }
            else if (uVar13 == 2) {
LAB_00064ae8:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                uVar3 = uVar3 + 1;
                goto LAB_00064b04;
              }
            }
            else if (uVar13 == 3) {
LAB_00064acc:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                uVar3 = uVar3 + 1;
                goto LAB_00064ae8;
              }
            }
            else if (uVar13 == 4) {
LAB_00064ab0:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                uVar3 = uVar3 + 1;
                goto LAB_00064acc;
              }
            }
            else if (uVar13 == 5) {
LAB_00064a94:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                uVar3 = uVar3 + 1;
                goto LAB_00064ab0;
              }
            }
            else if (uVar13 == 6) {
LAB_00064a78:
              if ((*pcVar7 == '\0') || (*pcVar18 == '\0')) {
                pcVar7 = pcVar7 + iVar6;
                pcVar18 = pcVar18 + iVar5;
                uVar3 = uVar3 + 1;
                goto LAB_00064a94;
              }
            }
            else if ((*pcVar11 == '\0') || (*pcVar16 == '\0')) {
              pcVar7 = pcVar11 + iVar6;
              pcVar18 = pcVar16 + iVar5;
              uVar3 = 1;
              goto LAB_00064a78;
            }
LAB_00064c44:
            iVar14 = iVar14 + 1;
            pcVar11 = pcVar11 + iVar15;
            *puVar10 = 1;
            puVar10 = puVar10 + iVar12;
          } while (iVar17 != iVar14);
LAB_00064c0a:
          local_4c = local_4c + iVar17 * iVar15;
          local_48 = (undefined4 *)((int)local_48 + iVar17 * iVar12 * 4);
        }
        local_4c = local_4c + -(iVar17 * iVar15);
        local_44 = local_44 + 1;
        pcVar16 = pcVar16 + local_40;
        local_48 = local_48 + (iVar8 - iVar17 * iVar12);
        if (local_3c <= local_44) {
          return;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00023b80(0,"Funny sized logical array");
}
