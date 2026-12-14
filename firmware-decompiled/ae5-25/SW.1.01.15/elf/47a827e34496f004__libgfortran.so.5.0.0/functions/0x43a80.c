// 功能：实现 _gfortran_mproduct_i1：处理相关业务逻辑；调用 _gfortran_product_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mproduct_i1
// 地址：0x43a80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mproduct_i1(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  int *piVar27;
  bool bVar28;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_product_i1();
  }
  else {
    iVar2 = *param_3;
    cVar9 = *(char *)(param_2 + 4);
    iVar10 = (int)cVar9;
    iVar19 = iVar2 + -1;
    if (iVar10 < iVar2 || iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar10);
    }
    iVar11 = (param_2[iVar19 * 3 + 8] + 1) - param_2[iVar19 * 3 + 7];
    if (0 < iVar11) {
      iVar16 = param_4[2];
      pcVar26 = (char *)*param_4;
      bVar28 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar28 || iVar16 != 1) && (!bVar28 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar12 = param_2[iVar19 * 3 + 6];
      iVar13 = param_4[iVar19 * 3 + 6];
      if (iVar19 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar19 = puVar3[6];
          puVar6 = puVar7 + 3;
          puVar3 = puVar3 + 3;
          iVar14 = puVar7[8];
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          iVar14 = (iVar14 + 1) - puVar7[7];
          if (iVar14 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar14;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar16 * iVar19;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar19 = iVar10 + -1;
      if (iVar2 < iVar10) {
        iVar14 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar14;
        piVar4 = aiStack_68 + iVar14;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar14;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar14 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar16 * iVar2;
          iVar2 = (iVar14 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar9 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar19) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar14 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar14 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar9 * 3 + -3) break;
            iVar2 = iVar2 * iVar14;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar10 + -2];
        iVar10 = param_1[(iVar10 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar19;
        param_1[1] = 0;
        if (iVar2 * iVar10 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar10,1);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in PRODUCT intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","PRODUCT");
          FUN_00022498(param_4,param_2,"MASK argument","PRODUCT");
        }
      }
      if (0 < iVar19) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar14 = *piVar4;
          iVar10 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar10;
          if (iVar14 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar19 != iVar2);
      }
      pcVar23 = (char *)*param_2;
      pcVar5 = (char *)*param_1;
      if (pcVar23 != (char *)0x0) {
        while( true ) {
          do {
            cVar9 = '\x01';
            iVar2 = 0;
            pcVar17 = pcVar26;
            pcVar20 = pcVar23;
            do {
              if (*pcVar17 != '\0') {
                cVar9 = *pcVar20 * cVar9;
              }
              iVar2 = iVar2 + 1;
              pcVar20 = pcVar20 + iVar12;
              pcVar17 = pcVar17 + iVar16 * iVar13;
            } while (iVar11 != iVar2);
            *pcVar5 = cVar9;
            local_154[0] = local_154[0] + 1;
            pcVar23 = pcVar23 + aiStack_e0[1];
            pcVar26 = pcVar26 + aiStack_68[1];
            pcVar5 = pcVar5 + local_a0[0];
          } while (local_154[0] != local_118[0]);
          iVar14 = (int)pcVar26 - local_154[0] * aiStack_68[1];
          iVar2 = (int)pcVar5 - local_154[0] * local_a0[0];
          iVar10 = local_154[0] * aiStack_e0[1];
          if (iVar19 < 2) break;
          piVar1 = local_118;
          piVar4 = local_154;
          piVar8 = local_a0;
          iVar18 = 1;
          piVar27 = aiStack_68 + 2;
          while( true ) {
            piVar1 = piVar1 + 1;
            piVar8 = piVar8 + 1;
            piVar4 = piVar4 + 1;
            iVar22 = *piVar27;
            iVar24 = aiStack_e0[iVar18 + 1];
            iVar15 = *piVar4 + 1;
            iVar21 = *piVar1;
            pcVar26 = (char *)(iVar14 + iVar22);
            iVar25 = *piVar8;
            pcVar23 = pcVar23 + (iVar24 - iVar10);
            pcVar5 = (char *)(iVar2 + iVar25);
            *piVar4 = iVar15;
            if (iVar15 != iVar21) break;
            *piVar4 = 0;
            iVar14 = (int)pcVar26 - iVar15 * iVar22;
            iVar18 = iVar18 + 1;
            iVar10 = iVar15 * iVar24;
            iVar2 = (int)pcVar5 - iVar15 * iVar25;
            piVar27 = piVar27 + 1;
            if (iVar19 == iVar18) {
              return;
            }
          }
          local_154[0] = 0;
        }
      }
    }
  }
  return;
}
