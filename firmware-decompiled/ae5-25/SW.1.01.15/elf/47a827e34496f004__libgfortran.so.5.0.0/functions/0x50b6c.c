// 功能：实现 _gfortran_miparity_i2：处理相关业务逻辑；调用 _gfortran_iparity_i2、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in IPARITY intrinsic: …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_miparity_i2
// 地址：0x50b6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_miparity_i2(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  ushort *puVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  char *pcVar25;
  int iVar26;
  ushort *puVar27;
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
    _gfortran_iparity_i2();
  }
  else {
    iVar4 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar13 = (int)cVar1;
    iVar21 = iVar4 + -1;
    if (iVar13 < iVar4 || iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in IPARITY intrinsic: is %ld, should be between 1 and %ld",
                 iVar4,iVar13);
    }
    iVar14 = (param_2[iVar21 * 3 + 8] + 1) - param_2[iVar21 * 3 + 7];
    if (0 < iVar14) {
      iVar19 = param_4[2];
      pcVar25 = (char *)*param_4;
      bVar28 = (iVar19 - 4U & 0xfffffffb) == 0;
      if ((bVar28 || iVar19 != 1) && (!bVar28 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar15 = param_2[iVar21 * 3 + 6];
      iVar16 = param_4[iVar21 * 3 + 6];
      if (iVar21 != 0) {
        piVar3 = aiStack_e0;
        piVar6 = aiStack_68;
        puVar9 = param_2;
        puVar5 = param_4;
        piVar10 = local_118;
        do {
          iVar21 = puVar5[6];
          puVar8 = puVar9 + 3;
          puVar5 = puVar5 + 3;
          iVar17 = puVar9[8];
          piVar3 = piVar3 + 1;
          *piVar3 = puVar9[6];
          iVar17 = (iVar17 + 1) - puVar9[7];
          if (iVar17 < 0) {
            *piVar10 = 0;
          }
          else {
            *piVar10 = iVar17;
          }
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar21;
          puVar9 = puVar8;
          piVar10 = piVar10 + 1;
        } while (puVar8 != param_2 + iVar4 * 3 + -3);
      }
      iVar21 = iVar13 + -1;
      if (iVar4 < iVar13) {
        iVar17 = iVar4 + 0x3fffffff;
        piVar3 = aiStack_e0 + iVar17;
        piVar6 = aiStack_68 + iVar17;
        puVar5 = param_4 + iVar4 * 3;
        puVar9 = param_2 + iVar4 * 3;
        piVar10 = local_118 + iVar17;
        do {
          iVar4 = puVar5[6];
          puVar8 = puVar9 + 3;
          iVar17 = puVar9[8];
          puVar5 = puVar5 + 3;
          piVar3 = piVar3 + 1;
          *piVar3 = puVar9[6];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar4;
          iVar4 = (iVar17 + 1) - puVar9[7];
          if (iVar4 < 0) {
            *piVar10 = 0;
          }
          else {
            *piVar10 = iVar4;
          }
          puVar9 = puVar8;
          piVar10 = piVar10 + 1;
        } while (puVar8 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar21) {
          piVar3 = &iStack_11c;
          iVar4 = 1;
          piVar6 = param_1;
          while( true ) {
            piVar3 = piVar3 + 1;
            iVar17 = *piVar3;
            piVar6[6] = iVar4;
            piVar6[7] = 0;
            piVar6[8] = iVar17 + -1;
            if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
            iVar4 = iVar4 * iVar17;
            piVar6 = piVar6 + 3;
          }
        }
        iVar4 = local_118[iVar13 + -2];
        iVar13 = param_1[(iVar13 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar21;
        param_1[1] = 0;
        if (iVar4 * iVar13 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar4 = FUN_000229a8(iVar4 * iVar13,2);
        *param_1 = iVar4;
      }
      else {
        if ((char)param_1[4] != iVar21) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in IPARITY intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","IPARITY");
          FUN_00022498(param_4,param_2,"MASK argument","IPARITY");
        }
      }
      if (0 < iVar21) {
        iVar4 = 0;
        puVar9 = &uStack_158;
        piVar3 = &iStack_a4;
        piVar6 = &iStack_11c;
        piVar10 = param_1;
        do {
          piVar6 = piVar6 + 1;
          iVar17 = *piVar6;
          iVar13 = piVar10[6];
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar13;
          if (iVar17 < 1) {
            return;
          }
          iVar4 = iVar4 + 1;
          piVar10 = piVar10 + 3;
        } while (iVar21 != iVar4);
      }
      puVar27 = (ushort *)*param_2;
      puVar11 = (ushort *)*param_1;
      if (puVar27 != (ushort *)0x0) {
        while( true ) {
          do {
            uVar12 = 0;
            iVar4 = 0;
            pcVar2 = pcVar25;
            puVar20 = puVar27;
            do {
              if (*pcVar2 != '\0') {
                uVar12 = uVar12 ^ *puVar20;
              }
              iVar4 = iVar4 + 1;
              puVar20 = puVar20 + iVar15;
              pcVar2 = pcVar2 + iVar19 * iVar16;
            } while (iVar14 != iVar4);
            *puVar11 = uVar12;
            local_154[0] = local_154[0] + 1;
            puVar27 = puVar27 + aiStack_e0[1];
            pcVar25 = pcVar25 + aiStack_68[1];
            puVar11 = puVar11 + local_a0[0];
          } while (local_154[0] != local_118[0]);
          iVar4 = (int)pcVar25 - aiStack_68[1] * local_118[0];
          puVar11 = puVar11 + -(local_a0[0] * local_118[0]);
          if (iVar21 < 2) break;
          piVar3 = local_154;
          piVar6 = local_a0;
          piVar10 = local_118;
          iVar17 = 1;
          iVar13 = aiStack_e0[1] * local_118[0];
          piVar24 = aiStack_68 + 2;
          while( true ) {
            piVar10 = piVar10 + 1;
            piVar6 = piVar6 + 1;
            piVar3 = piVar3 + 1;
            iVar26 = *piVar10;
            iVar7 = *piVar6;
            iVar23 = aiStack_e0[iVar17 + 1];
            iVar22 = *piVar24;
            iVar18 = *piVar3 + 1;
            puVar11 = puVar11 + iVar7;
            puVar27 = puVar27 + (iVar23 - iVar13);
            pcVar25 = (char *)(iVar4 + iVar22);
            *piVar3 = iVar18;
            if (iVar18 != iVar26) break;
            iVar4 = (int)pcVar25 - iVar18 * iVar22;
            *piVar3 = 0;
            iVar13 = iVar18 * iVar23;
            iVar17 = iVar17 + 1;
            puVar11 = puVar11 + -(iVar18 * iVar7);
            piVar24 = piVar24 + 1;
            if (iVar17 == iVar21) {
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
