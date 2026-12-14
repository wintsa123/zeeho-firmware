// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000858a4、FUN_0008446c、FUN_00085d38，操作全局量 LAB_00085e92、LAB_00085f5a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00085e78
// 地址：0x85e78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_00085e78(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  int local_34;

  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 6) {
    return true;
  }
  uVar6 = *(uint *)(param_2 + 4);
  if (uVar6 == 6) {
    return true;
  }
  uVar12 = uVar2;
  iVar7 = param_1;
  if (uVar2 <= uVar6) {
    iVar7 = param_2;
    if (uVar2 != uVar6) {
      uVar12 = uVar6;
      uVar6 = uVar2;
      param_2 = param_1;
      goto LAB_00085e92;
    }
LAB_00085f5a:
    if (uVar6 == 3) {
      if (uVar12 != 3) goto LAB_00085f92;
      iVar3 = *(int *)(param_1 + 0x34);
      if (0 < iVar3) {
        iVar11 = *(int *)(iVar7 + 0x34);
        local_34 = 0;
        do {
          if (0 < iVar11) {
            iVar3 = 0;
            do {
              piVar9 = *(int **)(*(int *)(param_1 + 0x38) + local_34 * 4);
              piVar4 = *(int **)(*(int *)(iVar7 + 0x38) + iVar3 * 4);
              uVar2 = piVar9[1];
              if (uVar2 != 3) {
                uVar6 = piVar4[1];
                uVar12 = uVar6 - 3;
                bVar14 = 1 < uVar12;
                bVar13 = uVar12 == 2;
                if (2 < uVar12) {
                  bVar14 = uVar2 != 4;
                  bVar13 = uVar2 == 5;
                }
                if (bVar14 && !bVar13) {
                  if (uVar6 < uVar2) {
                    piVar10 = piVar9;
                    piVar9 = piVar4;
                    uVar2 = uVar6;
                  }
                  else {
                    piVar10 = piVar4;
                  }
                  if ((uVar2 == 6) || (uVar6 = piVar10[1], uVar6 == 6)) {
LAB_00086138:
                    if (*piVar9 == 0) {
LAB_00086140:
                      if (*piVar10 == 0) goto LAB_00085f92;
                    }
                    else {
LAB_000860f4:
                      if (*piVar10 != 0) goto LAB_00085f92;
                    }
                  }
                  else {
                    if (uVar6 == 1 || uVar2 == 1) goto LAB_000860fc;
                    if (uVar6 == uVar2) {
                      if (uVar6 != 2) goto LAB_00086138;
                      if (piVar10[2] <= piVar9[3]) {
                        bVar13 = piVar9[2] <= piVar10[3];
                        goto LAB_0008617e;
                      }
                      goto LAB_000860ee;
                    }
                    if (uVar2 == 2) {
                      if (*piVar9 == 0) {
                        bVar13 = *piVar10 != 0;
                      }
                      else {
                        bVar13 = *piVar10 == 0;
                      }
                      if (piVar9[2] <= piVar9[3]) {
                        iVar11 = piVar9[2];
                        while( true ) {
                          iVar5 = FUN_000858a4(uVar6,iVar11,piVar10[2],piVar10[3],piVar10[4]);
                          bVar14 = bVar13;
                          if (iVar5 != 0) {
                            bVar14 = false;
                          }
                          if (iVar5 < 0) break;
                          bVar1 = (bool)(bVar13 ^ 1);
                          if (iVar5 != 1) {
                            bVar1 = false;
                          }
                          if ((bVar14) || (bVar1)) goto LAB_00085f92;
                          if (piVar9[3] < iVar11 + 1) break;
                          uVar6 = piVar10[1];
                          iVar11 = iVar11 + 1;
                        }
                        iVar11 = *(int *)(iVar7 + 0x34);
                      }
                      goto LAB_000860fc;
                    }
                    if (uVar2 == 0x88 || uVar6 == 0x88) goto LAB_00085f92;
                    uVar12 = uVar6;
                    if (99 < uVar6) {
                      uVar12 = uVar2;
                    }
                    if (uVar12 < 100) {
                      if ((((uVar6 == 8 && uVar2 == 7) || (uVar2 == 9 && uVar6 == 10)) ||
                          (uVar2 == 0xb && uVar6 == 0xc)) ||
                         ((uVar2 == 0xd && uVar6 == 0xe || (uVar2 == 0xf && uVar6 == 0x10)))) {
LAB_000860ee:
                        if (*piVar9 == 0) goto LAB_000860f4;
                        goto LAB_00086140;
                      }
                      goto LAB_00085f92;
                    }
                    switch(uVar2) {
                    case 100:
                      bVar13 = uVar6 - 0x65 < 5;
                      break;
                    default:
                      if (uVar6 - 100 < 0x24) goto LAB_000860ee;
                      goto LAB_00085f92;
                    case 0x6a:
                      bVar13 = uVar6 - 0x6b < 3;
                      break;
                    case 0x6e:
                      bVar13 = uVar6 - 0x6f < 3;
                      break;
                    case 0x72:
                      bVar13 = uVar6 - 0x73 < 7;
                      break;
                    case 0x7a:
                      bVar13 = uVar6 - 0x7b < 3;
                      break;
                    case 0x7e:
                      bVar13 = uVar6 - 0x7f < 4;
                      break;
                    case 0x83:
                      if (uVar6 - 0x84 < 3) {
                        bVar13 = true;
                      }
                      else {
                        bVar13 = false;
                      }
                    }
LAB_0008617e:
                    if (*piVar9 == 0) {
                      if (*piVar10 != 0) goto LAB_0008618a;
                    }
                    else if (*piVar10 == 0) {
LAB_0008618a:
                      bVar13 = (bool)(bVar13 ^ 1);
                    }
                    if (bVar13) goto LAB_00085f92;
                  }
                }
              }
LAB_000860fc:
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar11);
            iVar3 = *(int *)(param_1 + 0x34);
          }
          local_34 = local_34 + 1;
        } while (local_34 < iVar3);
      }
      goto LAB_00085f48;
    }
LAB_00085f5e:
    if (uVar6 == 5) {
      iVar3 = *(int *)(param_1 + 0x14);
      if (param_3 == 0) {
        uVar2 = (uint)(iVar3 != *(int *)(iVar7 + 0x14));
      }
      else {
        if (iVar3 == *(int *)(iVar7 + 0x14)) {
LAB_00085f92:
          if (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 0x1c)) {
            return true;
          }
          return false;
        }
        if ((iVar3 == 0) || (*(int *)(iVar7 + 0x14) == 0)) {
LAB_00085f48:
          if (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 0x1c)) {
            return false;
          }
          return true;
        }
        uVar2 = FUN_0008446c();
      }
    }
    else {
      if (uVar6 != 2) {
        return true;
      }
      if (uVar12 == 2) {
        uVar2 = (uint)(*(int *)(param_1 + 0x20) == *(int *)(iVar7 + 0x20));
      }
      else {
        uVar2 = FUN_00085d38(iVar7,*(undefined4 *)(param_1 + 0x20));
        if ((int)uVar2 < 0) {
          if (*(int *)(iVar7 + 0x1c) == *(int *)(param_1 + 0x1c)) {
            return true;
          }
          return false;
        }
      }
    }
    if (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 0x1c)) {
      return uVar2 != 0;
    }
    return uVar2 == 0;
  }
LAB_00085e92:
  param_1 = param_2;
  if (uVar6 - 1 < 6) {
    goto LAB_00085f5a;
  }
  if (uVar12 - 1 < 6) {
    return true;
  }
  uVar2 = uVar6;
  uVar8 = uVar12;
  if (uVar12 < uVar6) {
    uVar2 = uVar12;
    uVar8 = uVar6;
  }
  switch(uVar2) {
  case 7:
    bVar13 = 7 < uVar8;
    if (uVar8 != 8) {
      bVar13 = 0x14 < uVar8 - 100;
    }
    if (!bVar13 || (uVar8 == 8 || uVar8 - 100 == 0x15)) {
      return false;
    }
    if (uVar8 - 0x7e < 5) {
      return false;
    }
    break;
  default:
    goto LAB_00085f5e;
  case 9:
    if (uVar8 == 10) {
      return false;
    }
    if (uVar8 - 0x6a < 0x1e) {
      return false;
    }
    break;
  case 0xb:
    bVar13 = 0xb < uVar8;
    if (uVar8 != 0xc) {
      bVar13 = 2 < uVar8 - 0x6a;
    }
    if (!bVar13 || (uVar8 == 0xc || uVar8 - 0x6a == 3)) {
      return false;
    }
    goto LAB_00086006;
  case 0xd:
    uVar2 = uVar8 - 100;
    bVar14 = 8 < uVar2;
    bVar13 = uVar2 == 9;
    if (9 < uVar2) {
      bVar14 = uVar8 != 0xe;
      bVar13 = uVar8 == 0xf;
    }
    if (!bVar14 || bVar13) {
      return false;
    }
    goto LAB_00086006;
  case 0xf:
    bVar13 = 0xd < uVar8;
    if (uVar8 != 0xe) {
      bVar13 = 2 < uVar8 - 0x6a;
    }
    if (!bVar13 || (uVar8 == 0xe || uVar8 - 0x6a == 3)) {
      return false;
    }
LAB_00086006:
    if (uVar8 - 0x72 < 0x16) {
switchD_00085eb4_caseD_65:
      return false;
    }
    break;
  case 100:
    if (0x69 < uVar8) {
      return false;
    }
    break;
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
    goto switchD_00085eb4_caseD_65;
  case 0x6a:
    if (0x6d < uVar8) {
      return false;
    }
    break;
  case 0x6e:
    if (0x71 < uVar8) {
      return false;
    }
    break;
  case 0x72:
    if (0x79 < uVar8) {
      return false;
    }
    break;
  case 0x7a:
    if (0x7d < uVar8) {
      return false;
    }
    break;
  case 0x7e:
    if (0x82 < uVar8) {
      return false;
    }
    break;
  case 0x83:
    if (0x87 < uVar8) {
      return false;
    }
  }
  return true;
}
