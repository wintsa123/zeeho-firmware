// 功能：实现 _gfortran_mfindloc2_s4：处理相关业务逻辑；调用 FUN_00023b80、_gfortran_compare_string_char4，使用字符串 "Funny sized logical array"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_mfindloc2_s4
// 地址：0x8929c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_mfindloc2_s4
              (int *param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
              undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;

  iVar4 = (param_1[8] + 1) - param_1[7];
  if (0 < iVar4) {
    iVar5 = param_3[2];
    pcVar6 = (char *)*param_3;
    uVar3 = iVar5 - 4U & 0xfffffffb;
    bVar9 = uVar3 == 0;
    bVar10 = iVar5 != 2;
    bVar11 = iVar5 != 1;
    if (bVar9 || (!bVar11 || !bVar10)) {
      uVar3 = 1;
    }
    if (!bVar9 && (bVar11 && bVar10)) {
      uVar3 = 0;
    }
    if ((bVar9 || bVar11) && (!bVar9 && bVar10)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(uVar3,"Funny sized logical array");
    }
    iVar5 = param_3[6] * iVar5;
    iVar7 = param_1[6] * param_5;
    if (param_4 == 0) {
      iVar1 = *param_1;
      iVar8 = 1;
      do {
        if ((*pcVar6 != '\0') &&
           (iVar2 = _gfortran_compare_string_char4(param_5,iVar1,param_6,param_2), iVar2 == 0)) {
          return iVar8;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + iVar7 * 4;
        pcVar6 = pcVar6 + iVar5;
      } while (iVar8 <= iVar4);
    }
    else {
      pcVar6 = pcVar6 + ((iVar4 + -1) * iVar5 - iVar5);
      iVar8 = *param_1 + (iVar4 + -1) * iVar7 * 4;
      do {
        while (pcVar6[iVar5] == '\0') {
          iVar8 = iVar8 + iVar7 * -4;
          bVar9 = iVar4 == 0;
          pcVar6 = pcVar6 + -iVar5;
          iVar4 = iVar4 + -1;
          if (bVar9) {
            return 0;
          }
        }
        iVar1 = _gfortran_compare_string_char4(param_5,iVar8,param_6,param_2);
        if (iVar1 == 0) {
          return iVar4;
        }
        iVar8 = iVar8 + iVar7 * -4;
        bVar9 = iVar4 != 0;
        pcVar6 = pcVar6 + -iVar5;
        iVar4 = iVar4 + -1;
      } while (bVar9);
    }
  }
  return 0;
}
