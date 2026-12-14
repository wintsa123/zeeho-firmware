// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006183c、xmlXPathNodeSetSort、valuePop、xmlXPathNodeSetMerge、valuePush，操作全局量 LAB_000612e2、LAB_00061386，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00061230
// 地址：0x61230
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00061230(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int local_48;
  undefined4 local_2c [2];

  if (*(int *)(param_1 + 8) == 0) {
    iVar13 = *(int *)(param_1 + 0x20);
    iVar5 = 0;
    switch(*param_2) {
    case 0:
      break;
    default:
      iVar5 = FUN_0006183c();
      return iVar5;
    case 7:
      iVar5 = FUN_00061230(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8),param_3);
      if (*(int *)(param_1 + 8) == 0) {
        piVar11 = *(int **)(param_1 + 0x10);
        if ((((piVar11 != (int *)0x0) && (*piVar11 == 1)) && ((int *)piVar11[1] != (int *)0x0)) &&
           (iVar6 = *(int *)piVar11[1], 0 < iVar6)) {
          if (iVar6 != 1) {
            xmlXPathNodeSetSort();
          }
          *param_3 = **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 8);
        }
        iVar13 = FUN_00061230(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8),param_3);
        if (*(int *)(param_1 + 8) == 0) {
          if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
            iVar6 = valuePop(param_1);
            if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
              iVar7 = valuePop(param_1);
              uVar12 = xmlXPathNodeSetMerge(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar6 + 4));
              *(undefined4 *)(iVar7 + 4) = uVar12;
              valuePush(param_1,iVar7);
              FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar6);
              if (iVar13 < iVar5) {
                uVar12 = param_2[1];
                param_2[1] = param_2[2];
                param_2[2] = uVar12;
                return iVar5 + iVar13;
              }
              return iVar5 + iVar13;
            }
          }
LAB_000612e2:
          xmlXPathErr(param_1,0xb);
          return 0;
        }
      }
      break;
    case 8:
      xmlXPathRoot();
      return 0;
    case 9:
      if ((param_2[1] == -1) ||
         (iVar5 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        if (param_2[2] != -1) {
          iVar13 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8));
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          iVar5 = iVar5 + iVar13;
        }
        uVar12 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
        goto LAB_00061386;
      }
      break;
    case 10:
      if ((param_2[1] == -1) ||
         (iVar5 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        if (param_2[2] != -1) {
          iVar13 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8));
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          iVar5 = iVar5 + iVar13;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
        return iVar5;
      }
      break;
    case 0xb:
      if ((param_2[1] != -1) &&
         (iVar5 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        iVar13 = FUN_0006278c(param_1,param_2,param_3,0,0);
        return iVar5 + iVar13;
      }
      break;
    case 0xc:
      uVar12 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),param_2[6]);
LAB_00061386:
      valuePush(param_1,uVar12);
      return iVar5;
    case 0x11:
      if ((((((param_2[1] == -1) || (param_2[2] == -1)) ||
            (iVar5 = *(int *)(iVar13 + 8), *(int *)(iVar5 + param_2[1] * 0x2c) != 0x12)) ||
           (((iVar6 = param_2[2] * 0x2c, *(int *)(iVar5 + iVar6) != 0x12 ||
             (iVar6 = *(int *)(iVar5 + iVar6 + 4), iVar6 == -1)) ||
            ((iVar6 = iVar6 * 0x2c, iVar7 = iVar5 + iVar6, *(int *)(iVar5 + iVar6) != 0xe ||
             ((*(int *)(iVar7 + 0x1c) != 0 || (*(int *)(iVar7 + 0xc) != 0)))))))) ||
          (*(int *)(iVar7 + 0x18) == 0)) ||
         (iVar5 = xmlStrEqual(*(int *)(iVar7 + 0x18),&DAT_000b1517), iVar5 == 0)) {
        if (param_2[1] == -1) {
          local_48 = 0;
        }
        else {
          local_48 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8));
        }
        if (*(int *)(param_1 + 8) == 0) {
          if ((param_2[2] != -1) && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
            iVar5 = **(int **)(param_1 + 0x10);
            if (iVar5 == 7) {
              uVar12 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
              iVar5 = valuePop(param_1);
              iVar6 = *(int *)(param_1 + 0xc);
              piVar11 = *(int **)(iVar5 + 0x1c);
              *(undefined4 *)(iVar6 + 4) = 0;
              if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
                *(undefined4 *)(iVar6 + 0x44) = 0;
                *(undefined4 *)(iVar6 + 0x48) = 0;
                if (param_2[2] != -1) {
                  iVar13 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8));
                  local_48 = local_48 + iVar13;
                }
                iVar13 = valuePop(param_1);
                if (iVar13 != 0) {
                  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar13);
                }
                valuePush(param_1,iVar5);
                if (*(int *)(param_1 + 8) == 0) {
                  return local_48;
                }
                return 0;
              }
              piVar1 = (int *)xmlXPtrLocationSetCreate(0);
              iVar6 = 0;
              iVar7 = 0;
              do {
                iVar2 = *(int *)(param_1 + 0xc);
                if (*piVar11 <= iVar6) goto LAB_00061680;
                iVar10 = iVar6 * 4;
                iVar3 = iVar6 * 4;
                iVar6 = iVar6 + 1;
                uVar9 = *(undefined4 *)(*(int *)(piVar11[2] + iVar3) + 0x1c);
                *(int *)(iVar2 + 0x44) = *piVar11;
                *(int *)(iVar2 + 0x48) = iVar6;
                *(undefined4 *)(iVar2 + 4) = uVar9;
                if (iVar7 == 0) {
                  iVar7 = FUN_0005c2a4();
                }
                else {
                  xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar7 + 4));
                }
                valuePush(param_1,iVar7);
                if (param_2[2] != -1) {
                  iVar2 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8));
                  local_48 = local_48 + iVar2;
                }
                if (*(int *)(param_1 + 8) != 0) goto LAB_00061608;
                iVar2 = valuePop(param_1);
                iVar3 = xmlXPathEvaluatePredicateResult(param_1,iVar2);
                if (iVar3 != 0) {
                  uVar9 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),
                                       *(undefined4 *)(piVar11[2] + iVar10));
                  xmlXPtrLocationSetAdd(piVar1,uVar9);
                }
                if (iVar2 != 0) {
                  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
                }
                if (iVar7 == *(int *)(param_1 + 0x10)) {
                  valuePop(param_1);
                  FUN_0005b6dc(*(undefined4 *)(iVar7 + 4),1);
                }
                else {
                  iVar7 = 0;
                }
                *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
              } while (*piVar1 < 1);
              *param_3 = *(undefined4 *)(*(int *)(piVar11[2] + iVar10) + 0x1c);
LAB_00061680:
              if (iVar7 != 0) {
                FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar7);
              }
              FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar5);
              iVar5 = *(int *)(param_1 + 0xc);
              *(undefined4 *)(iVar5 + 4) = 0;
              *(undefined4 *)(iVar5 + 0x44) = 0xffffffff;
              *(undefined4 *)(iVar5 + 0x48) = 0xffffffff;
              uVar9 = xmlXPtrWrapLocationSet(piVar1);
              valuePush(param_1,uVar9);
              iVar5 = *(int *)(param_1 + 0xc);
            }
            else {
              if (iVar5 != 1) goto LAB_000612e2;
              iVar5 = valuePop(param_1);
              puVar8 = *(undefined4 **)(param_1 + 0xc);
              uVar12 = puVar8[1];
              uVar9 = *puVar8;
              piVar11 = *(int **)(iVar5 + 4);
              puVar8[1] = 0;
              if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
                puVar8[0x11] = 0;
                puVar8[0x12] = 0;
                valuePush(param_1,iVar5);
                *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = uVar12;
                if (*(int *)(param_1 + 8) != 0) {
                  return 0;
                }
              }
              else {
                piVar1 = (int *)xmlXPathNodeSetCreate(0);
                iVar6 = 0;
                iVar7 = 0;
                do {
                  piVar4 = *(int **)(param_1 + 0xc);
                  if (*piVar11 <= iVar6) goto LAB_000617f0;
                  iVar2 = iVar6 * 4;
                  iVar3 = piVar11[2];
                  piVar4[1] = *(int *)(iVar3 + iVar6 * 4);
                  iVar3 = *(int *)(iVar3 + iVar6 * 4);
                  if ((*(int *)(iVar3 + 4) != 0x12) && (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0))
                  {
                    *piVar4 = iVar3;
                  }
                  if (iVar7 == 0) {
                    iVar7 = FUN_0005c2a4();
                  }
                  else {
                    xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar7 + 4));
                  }
                  valuePush(param_1,iVar7);
                  iVar10 = *(int *)(param_1 + 0xc);
                  iVar3 = *piVar11;
                  iVar6 = iVar6 + 1;
                  *(int *)(iVar10 + 0x48) = iVar6;
                  *(int *)(iVar10 + 0x44) = iVar3;
                  if (param_2[2] != -1) {
                    iVar3 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar13 + 8));
                    local_48 = local_48 + iVar3;
                  }
                  if (*(int *)(param_1 + 8) != 0) {
                    xmlXPathFreeNodeSet(piVar1);
LAB_00061608:
                    xmlXPathFreeObject(iVar5);
                    return 0;
                  }
                  iVar3 = valuePop(param_1);
                  iVar10 = xmlXPathEvaluatePredicateResult(param_1,iVar3);
                  if (iVar10 != 0) {
                    xmlXPathNodeSetAdd(piVar1,*(undefined4 *)(piVar11[2] + iVar2));
                  }
                  if (iVar3 != 0) {
                    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar3);
                  }
                  if (iVar7 == *(int *)(param_1 + 0x10)) {
                    valuePop(param_1);
                    FUN_0005b6dc(*(undefined4 *)(iVar7 + 4),1);
                  }
                  else {
                    iVar7 = 0;
                  }
                  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
                } while (*piVar1 < 1);
                *param_3 = *(undefined4 *)piVar1[2];
LAB_000617f0:
                if (iVar7 != 0) {
                  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar7);
                }
                FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar5);
                puVar8 = *(undefined4 **)(param_1 + 0xc);
                puVar8[1] = 0;
                puVar8[0x11] = 0xffffffff;
                puVar8[0x12] = 0xffffffff;
                *puVar8 = uVar9;
                uVar9 = FUN_0005c5f0(puVar8,piVar1);
                valuePush(param_1,uVar9);
              }
              iVar5 = *(int *)(param_1 + 0xc);
            }
            *(undefined4 *)(iVar5 + 4) = uVar12;
          }
          return local_48;
        }
      }
      else {
        local_2c[0] = 0;
        iVar5 = FUN_000630f0(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8),local_2c);
        if (*(int *)(param_1 + 8) == 0) {
          piVar11 = *(int **)(param_1 + 0x10);
          if (piVar11 == (int *)0x0) {
            return iVar5;
          }
          if (*piVar11 != 1) {
            return iVar5;
          }
          piVar11 = (int *)piVar11[1];
          if (piVar11 == (int *)0x0) {
            return iVar5;
          }
          puVar8 = (undefined4 *)piVar11[2];
          if (puVar8 == (undefined4 *)0x0) {
            return iVar5;
          }
          if (*piVar11 < 2) {
            return iVar5;
          }
          uVar12 = puVar8[*piVar11 + 0x3fffffff];
          *puVar8 = uVar12;
          *piVar11 = 1;
          *param_3 = uVar12;
          return iVar5;
        }
      }
      break;
    case 0x12:
      if ((param_2[1] == -1) ||
         (iVar5 = FUN_00061230(param_1,param_2[1] * 0x2c + *(int *)(iVar13 + 8),param_3),
         *(int *)(param_1 + 8) == 0)) {
        piVar11 = *(int **)(param_1 + 0x10);
        if (piVar11 == (int *)0x0) {
          return iVar5;
        }
        if (*piVar11 != 1) {
          return iVar5;
        }
        if ((int *)piVar11[1] == (int *)0x0) {
          return iVar5;
        }
        if (*(int *)piVar11[1] < 2) {
          return iVar5;
        }
        xmlXPathNodeSetSort();
        return iVar5;
      }
    }
  }
  return 0;
}
