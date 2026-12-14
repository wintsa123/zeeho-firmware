// 功能：实现 _gfortran_miparity_i1：处理相关业务逻辑；调用 _gfortran_iparity_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in IPARITY intrinsic: …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_miparity_i1
// 地址：0x50358
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_miparity_i1(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  char *pcVar27;
  int *piVar28;
  bool bVar29;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_iparity_i1();
  }
  else {
    iVar3 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar11 = (int)cVar1;
    iVar20 = iVar3 + -1;
    if (iVar11 < iVar3 || iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in IPARITY intrinsic: is %ld, should be between 1 and %ld",
                 iVar3,iVar11);
    }
    iVar12 = (param_2[iVar20 * 3 + 8] + 1) - param_2[iVar20 * 3 + 7];
    if (0 < iVar12) {
      iVar17 = param_4[2];
      pcVar27 = (char *)*param_4;
      bVar29 = (iVar17 - 4U & 0xfffffffb) == 0;
      if ((bVar29 || iVar17 != 1) && (!bVar29 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar13 = param_2[iVar20 * 3 + 6];
      iVar14 = param_4[iVar20 * 3 + 6];
      if (iVar20 != 0) {
        piVar2 = aiStack_e0;
        piVar5 = aiStack_68;
        puVar8 = param_2;
        puVar4 = param_4;
        piVar9 = local_118;
        do {
          iVar20 = puVar4[6];
          puVar7 = puVar8 + 3;
          puVar4 = puVar4 + 3;
          iVar15 = puVar8[8];
          piVar2 = piVar2 + 1;
          *piVar2 = puVar8[6];
          iVar15 = (iVar15 + 1) - puVar8[7];
          if (iVar15 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar15;
          }
          piVar5 = piVar5 + 1;
          *piVar5 = iVar17 * iVar20;
          puVar8 = puVar7;
          piVar9 = piVar9 + 1;
        } while (puVar7 != param_2 + iVar3 * 3 + -3);
      }
      iVar20 = iVar11 + -1;
      if (iVar3 < iVar11) {
        iVar15 = iVar3 + 0x3fffffff;
        piVar2 = aiStack_e0 + iVar15;
        piVar5 = aiStack_68 + iVar15;
        puVar4 = param_4 + iVar3 * 3;
        puVar8 = param_2 + iVar3 * 3;
        piVar9 = local_118 + iVar15;
        do {
          iVar3 = puVar4[6];
          puVar7 = puVar8 + 3;
          iVar15 = puVar8[8];
          puVar4 = puVar4 + 3;
          piVar2 = piVar2 + 1;
          *piVar2 = puVar8[6];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar17 * iVar3;
          iVar3 = (iVar15 + 1) - puVar8[7];
          if (iVar3 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar3;
          }
          puVar8 = puVar7;
          piVar9 = piVar9 + 1;
        } while (puVar7 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar20) {
          piVar2 = &iStack_11c;
          iVar3 = 1;
          piVar5 = param_1;
          while( true ) {
            piVar2 = piVar2 + 1;
            iVar15 = *piVar2;
            piVar5[6] = iVar3;
            piVar5[7] = 0;
            piVar5[8] = iVar15 + -1;
            if (piVar5 + 3 == param_1 + (short)cVar1 * 3 + -3) break;
            iVar3 = iVar3 * iVar15;
            piVar5 = piVar5 + 3;
          }
        }
        iVar3 = local_118[iVar11 + -2];
        iVar11 = param_1[(iVar11 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar20;
        param_1[1] = 0;
        if (iVar3 * iVar11 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar3 = FUN_000229a8(iVar3 * iVar11,1);
        *param_1 = iVar3;
      }
      else {
        if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in IPARITY intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","IPARITY");
          FUN_00022498(param_4,param_2,"MASK argument","IPARITY");
        }
      }
      if (0 < iVar20) {
        iVar3 = 0;
        puVar8 = &uStack_158;
        piVar2 = &iStack_a4;
        piVar5 = &iStack_11c;
        piVar9 = param_1;
        do {
          piVar5 = piVar5 + 1;
          iVar15 = *piVar5;
          iVar11 = piVar9[6];
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          piVar2 = piVar2 + 1;
          *piVar2 = iVar11;
          if (iVar15 < 1) {
            return;
          }
          iVar3 = iVar3 + 1;
          piVar9 = piVar9 + 3;
        } while (iVar20 != iVar3);
      }
      pbVar24 = (byte *)*param_2;
      pbVar6 = (byte *)*param_1;
      if (pbVar24 != (byte *)0x0) {
        while( true ) {
          do {
            bVar10 = 0;
            iVar3 = 0;
            pcVar18 = pcVar27;
            pbVar21 = pbVar24;
            do {
              if (*pcVar18 != '\0') {
                bVar10 = bVar10 ^ *pbVar21;
              }
              iVar3 = iVar3 + 1;
              pbVar21 = pbVar21 + iVar13;
              pcVar18 = pcVar18 + iVar17 * iVar14;
            } while (iVar12 != iVar3);
            *pbVar6 = bVar10;
            local_154[0] = local_154[0] + 1;
            pbVar24 = pbVar24 + aiStack_e0[1];
            pcVar27 = pcVar27 + aiStack_68[1];
            pbVar6 = pbVar6 + local_a0[0];
          } while (local_154[0] != local_118[0]);
          iVar15 = (int)pcVar27 - local_154[0] * aiStack_68[1];
          iVar3 = (int)pbVar6 - local_154[0] * local_a0[0];
          iVar11 = local_154[0] * aiStack_e0[1];
          if (iVar20 < 2) break;
          piVar2 = local_118;
          piVar5 = local_154;
          piVar9 = local_a0;
          iVar19 = 1;
          piVar28 = aiStack_68 + 2;
          while( true ) {
            piVar2 = piVar2 + 1;
            piVar9 = piVar9 + 1;
            piVar5 = piVar5 + 1;
            iVar23 = *piVar28;
            iVar25 = aiStack_e0[iVar19 + 1];
            iVar16 = *piVar5 + 1;
            iVar22 = *piVar2;
            pcVar27 = (char *)(iVar15 + iVar23);
            iVar26 = *piVar9;
            pbVar24 = pbVar24 + (iVar25 - iVar11);
            pbVar6 = (byte *)(iVar3 + iVar26);
            *piVar5 = iVar16;
            if (iVar16 != iVar22) break;
            *piVar5 = 0;
            iVar15 = (int)pcVar27 - iVar16 * iVar23;
            iVar19 = iVar19 + 1;
            iVar11 = iVar16 * iVar25;
            iVar3 = (int)pbVar6 - iVar16 * iVar26;
            piVar28 = piVar28 + 1;
            if (iVar20 == iVar19) {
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
