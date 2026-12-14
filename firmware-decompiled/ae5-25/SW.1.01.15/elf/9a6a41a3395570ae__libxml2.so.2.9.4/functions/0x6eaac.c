// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006f1ac、FUN_0006854c、valuePop、xmlXPathNodeSetMerge、valuePush，操作全局量 LAB_0006ec1c、LAB_0006ed22，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006eaac
// 地址：0x6eaac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0006eaac(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_50;
  undefined4 local_2c [2];

  if (*(int *)(param_1 + 8) != 0) {
    return 0;
  }
  iVar11 = *(int *)(param_1 + 0x20);
  iVar1 = 0;
  switch(*param_2) {
  case 0:
    break;
  default:
    iVar1 = FUN_0006f1ac();
    break;
  case 7:
    iVar9 = FUN_0006eaac(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8),param_3);
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    piVar8 = *(int **)(param_1 + 0x10);
    if ((((piVar8 != (int *)0x0) && (*piVar8 == 1)) &&
        (piVar8 = (int *)piVar8[1], piVar8 != (int *)0x0)) && (0 < *piVar8)) {
      if (*piVar8 != 1) {
        FUN_0006854c();
        piVar8 = *(int **)(*(int *)(param_1 + 0x10) + 4);
      }
      *param_3 = *(undefined4 *)piVar8[2];
    }
    iVar11 = FUN_0006eaac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8),param_3);
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
      iVar5 = valuePop(param_1);
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
        iVar1 = valuePop(param_1);
        uVar6 = xmlXPathNodeSetMerge(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar5 + 4));
        *(undefined4 *)(iVar1 + 4) = uVar6;
        valuePush(param_1,iVar1);
        FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar5);
        if (iVar11 < iVar9) {
          uVar6 = param_2[1];
          param_2[1] = param_2[2];
          param_2[2] = uVar6;
          return iVar9 + iVar11;
        }
        return iVar9 + iVar11;
      }
    }
    goto LAB_0006ec1c;
  case 8:
    xmlXPathRoot();
    break;
  case 9:
    if ((param_2[1] != -1) &&
       (iVar1 = FUN_0006f1ac(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8)),
       *(int *)(param_1 + 8) != 0)) {
      return 0;
    }
    if (param_2[2] != -1) {
      iVar11 = FUN_0006f1ac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8));
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      iVar1 = iVar1 + iVar11;
    }
    uVar6 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar6);
    break;
  case 10:
    if ((param_2[1] != -1) &&
       (iVar1 = FUN_0006f1ac(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8)),
       *(int *)(param_1 + 8) != 0)) {
      return 0;
    }
    if (param_2[2] != -1) {
      iVar11 = FUN_0006f1ac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8));
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      iVar1 = iVar1 + iVar11;
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
    break;
  case 0xb:
    if (param_2[1] == -1) {
      return 0;
    }
    iVar1 = FUN_0006f1ac(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar11 = FUN_000703a0(param_1,param_2,param_3,0,0);
    iVar1 = iVar1 + iVar11;
    break;
  case 0xc:
    uVar6 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    valuePush(param_1,uVar6);
    break;
  case 0x11:
    iVar9 = param_2[1];
    if (iVar9 == -1) {
      local_50 = 0;
    }
    else {
      if (param_2[2] == -1) {
        iVar5 = iVar9 * 0x28 + *(int *)(iVar11 + 8);
LAB_0006ed22:
        local_50 = FUN_0006f1ac(param_1,iVar5);
        iVar9 = *(int *)(param_1 + 8);
      }
      else {
        iVar13 = *(int *)(iVar11 + 8);
        iVar5 = iVar13 + iVar9 * 0x28;
        if (((((*(int *)(iVar13 + iVar9 * 0x28) != 0x12) ||
              (iVar9 = param_2[2] * 0x28, *(int *)(iVar13 + iVar9) != 0x12)) ||
             ((iVar9 = *(int *)(iVar13 + iVar9 + 4), iVar9 == -1 ||
              ((iVar9 = iVar9 * 0x28, iVar12 = iVar13 + iVar9, *(int *)(iVar13 + iVar9) != 0xe ||
               (*(int *)(iVar12 + 0x1c) != 0)))))) || (*(int *)(iVar12 + 0xc) != 0)) ||
           (*(int *)(iVar12 + 0x18) == 0)) goto LAB_0006ed22;
        iVar9 = xmlStrEqual(*(int *)(iVar12 + 0x18),&DAT_000cfe44);
        if (iVar9 != 0) {
          local_2c[0] = 0;
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          iVar1 = FUN_00070fa4(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8),local_2c);
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          piVar8 = *(int **)(param_1 + 0x10);
          if (piVar8 == (int *)0x0) {
            return iVar1;
          }
          if (*piVar8 != 1) {
            return iVar1;
          }
          piVar8 = (int *)piVar8[1];
          if (piVar8 == (int *)0x0) {
            return iVar1;
          }
          puVar10 = (undefined4 *)piVar8[2];
          if (puVar10 == (undefined4 *)0x0) {
            return iVar1;
          }
          if (*piVar8 < 2) {
            return iVar1;
          }
          uVar6 = puVar10[*piVar8 + 0x3fffffff];
          *puVar10 = uVar6;
          *piVar8 = 1;
          *param_3 = uVar6;
          return iVar1;
        }
        if (param_2[1] != -1) {
          iVar5 = param_2[1] * 0x28 + *(int *)(iVar11 + 8);
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          goto LAB_0006ed22;
        }
        iVar9 = *(int *)(param_1 + 8);
        local_50 = 0;
      }
      if (iVar9 != 0) {
        return 0;
      }
    }
    if ((param_2[2] == -1) || (*(int **)(param_1 + 0x10) == (int *)0x0)) {
      return local_50;
    }
    iVar9 = **(int **)(param_1 + 0x10);
    if (iVar9 == 7) {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
      iVar1 = valuePop(param_1);
      iVar9 = *(int *)(param_1 + 0xc);
      piVar8 = *(int **)(iVar1 + 0x1c);
      *(undefined4 *)(iVar9 + 4) = 0;
      if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
        *(undefined4 *)(iVar9 + 0x44) = 0;
        *(undefined4 *)(iVar9 + 0x48) = 0;
        if (param_2[2] != -1) {
          iVar9 = 0;
          if (*(int *)(param_1 + 8) == 0) {
            iVar9 = FUN_0006f1ac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8));
          }
          local_50 = iVar9 + local_50;
        }
        iVar11 = valuePop(param_1);
        if (iVar11 != 0) {
          FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar11);
        }
        valuePush(param_1,iVar1);
        if (*(int *)(param_1 + 8) == 0) {
          return local_50;
        }
        return 0;
      }
      piVar2 = (int *)xmlXPtrLocationSetCreate(0);
      iVar13 = 0;
      iVar5 = *(int *)(param_1 + 0xc);
      iVar9 = 0;
      do {
        if (*piVar8 <= iVar13) goto LAB_0006f10a;
        iVar4 = iVar13 * 4;
        iVar12 = iVar13 * 4;
        iVar13 = iVar13 + 1;
        uVar7 = *(undefined4 *)(*(int *)(piVar8[2] + iVar12) + 0x1c);
        *(int *)(iVar5 + 0x44) = *piVar8;
        *(int *)(iVar5 + 0x48) = iVar13;
        *(undefined4 *)(iVar5 + 4) = uVar7;
        if (iVar9 == 0) {
          iVar9 = FUN_0006ada4();
        }
        else {
          iVar5 = xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar9 + 4));
          if (iVar5 < 0) {
            *(undefined4 *)(param_1 + 8) = 0xf;
          }
        }
        valuePush(param_1,iVar9);
        iVar5 = *(int *)(param_1 + 8);
        if (param_2[2] != -1) {
          if (iVar5 != 0) goto LAB_0006f19c;
          iVar12 = FUN_0006f1ac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8));
          iVar5 = *(int *)(param_1 + 8);
          local_50 = local_50 + iVar12;
        }
        if (iVar5 != 0) {
LAB_0006f19c:
          xmlXPathFreeObject(iVar1);
          return 0;
        }
        iVar5 = valuePop(param_1);
        if (iVar5 != 0) {
          iVar12 = FUN_00067fb4(param_1,iVar5);
          if (iVar12 != 0) {
            uVar7 = FUN_0006c058(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(piVar8[2] + iVar4));
            xmlXPtrLocationSetAdd(piVar2,uVar7);
          }
          FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar5);
        }
        if (iVar9 == *(int *)(param_1 + 0x10)) {
          valuePop(param_1);
          piVar3 = *(int **)(iVar9 + 4);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            FUN_00069c7c(piVar3,1);
          }
        }
        else {
          iVar9 = 0;
        }
        iVar12 = *piVar2;
        iVar5 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar5 + 4) = 0;
      } while (iVar12 < 1);
      *param_3 = *(undefined4 *)(*(int *)(piVar8[2] + iVar4) + 0x1c);
LAB_0006f10a:
      if (iVar9 != 0) {
        FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar9);
      }
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
      iVar1 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
      uVar7 = xmlXPtrWrapLocationSet(piVar2);
      valuePush(param_1,uVar7);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = uVar6;
      return local_50;
    }
    if (iVar9 == 1) {
      iVar1 = valuePop(param_1);
      puVar10 = *(undefined4 **)(param_1 + 0xc);
      uVar6 = puVar10[1];
      uVar7 = *puVar10;
      piVar8 = *(int **)(iVar1 + 4);
      puVar10[1] = 0;
      if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
        puVar10[0x11] = 0;
        puVar10[0x12] = 0;
        valuePush(param_1,iVar1);
        iVar1 = *(int *)(param_1 + 8);
        iVar11 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar11 + 4) = uVar6;
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        piVar2 = (int *)xmlXPathNodeSetCreate(0);
        iVar5 = 0;
        piVar3 = *(int **)(param_1 + 0xc);
        iVar9 = 0;
        do {
          if (*piVar8 <= iVar5) goto LAB_0006efe4;
          iVar13 = piVar8[2];
          iVar12 = iVar5 * 4;
          piVar3[1] = *(int *)(iVar13 + iVar5 * 4);
          iVar13 = *(int *)(iVar13 + iVar5 * 4);
          if ((*(int *)(iVar13 + 4) != 0x12) && (iVar13 = *(int *)(iVar13 + 0x20), iVar13 != 0)) {
            *piVar3 = iVar13;
          }
          if (iVar9 == 0) {
            iVar9 = FUN_0006ada4();
          }
          else {
            iVar13 = xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar9 + 4));
            if (iVar13 < 0) {
              *(undefined4 *)(param_1 + 8) = 0xf;
            }
          }
          valuePush(param_1,iVar9);
          iVar13 = *(int *)(param_1 + 0xc);
          iVar5 = iVar5 + 1;
          *(int *)(iVar13 + 0x44) = *piVar8;
          *(int *)(iVar13 + 0x48) = iVar5;
          iVar13 = *(int *)(param_1 + 8);
          if (param_2[2] != -1) {
            if (iVar13 != 0) goto LAB_0006f186;
            iVar4 = FUN_0006f1ac(param_1,param_2[2] * 0x28 + *(int *)(iVar11 + 8));
            iVar13 = *(int *)(param_1 + 8);
            local_50 = local_50 + iVar4;
          }
          if (iVar13 != 0) {
LAB_0006f186:
            xmlXPathFreeNodeSet(piVar2);
            xmlXPathFreeObject(iVar1);
            return 0;
          }
          iVar13 = valuePop(param_1);
          if (iVar13 != 0) {
            iVar4 = FUN_00067fb4(param_1,iVar13);
            if ((iVar4 != 0) &&
               ((*(int *)(piVar8[2] + iVar12) == 0 || piVar2 == (int *)0x0 ||
                (iVar12 = FUN_00067c64(piVar2), iVar12 < 0)))) {
              *(undefined4 *)(param_1 + 8) = 0xf;
            }
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar13);
          }
          if (iVar9 == *(int *)(param_1 + 0x10)) {
            valuePop(param_1);
            piVar3 = *(int **)(iVar9 + 4);
            if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
              FUN_00069c7c(piVar3,1);
            }
          }
          else {
            iVar9 = 0;
          }
          iVar13 = *piVar2;
          piVar3 = *(int **)(param_1 + 0xc);
          piVar3[1] = 0;
        } while (iVar13 < 1);
        *param_3 = *(undefined4 *)piVar2[2];
LAB_0006efe4:
        if (iVar9 != 0) {
          FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar9);
          piVar3 = *(int **)(param_1 + 0xc);
        }
        FUN_0006ab20(piVar3,iVar1);
        puVar10 = *(undefined4 **)(param_1 + 0xc);
        puVar10[0x11] = 0xffffffff;
        puVar10[0x12] = 0xffffffff;
        *puVar10 = uVar7;
        puVar10[1] = 0;
        uVar7 = FUN_0006b178(puVar10,piVar2);
        valuePush(param_1,uVar7);
        iVar11 = *(int *)(param_1 + 0xc);
      }
      *(undefined4 *)(iVar11 + 4) = uVar6;
      return local_50;
    }
LAB_0006ec1c:
    xmlXPathErr(param_1,0xb);
    break;
  case 0x12:
    if ((param_2[1] != -1) &&
       (iVar1 = FUN_0006eaac(param_1,param_2[1] * 0x28 + *(int *)(iVar11 + 8),param_3),
       *(int *)(param_1 + 8) != 0)) {
      return 0;
    }
    piVar8 = *(int **)(param_1 + 0x10);
    if ((((piVar8 != (int *)0x0) && (*piVar8 == 1)) && ((int *)piVar8[1] != (int *)0x0)) &&
       (1 < *(int *)piVar8[1])) {
      FUN_0006854c();
    }
  }
  return iVar1;
}
