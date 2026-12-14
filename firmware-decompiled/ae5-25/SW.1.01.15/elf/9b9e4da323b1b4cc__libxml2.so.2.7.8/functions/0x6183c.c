// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathBooleanFunction、valuePop、xmlXPathFreeObject、valuePush、FUN_0005c024，使用字符串 "xmlXPathCompOpEval: variable %s bound to unde…"，并访问全局量 LAB_000618f0，按多分支选择处理路径。
// 名称：FUN_0006183c
// 地址：0x6183c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006183c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  code *pcVar15;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  int local_48;
  int local_44;
  int local_2c [2];

  if (*(int *)(param_1 + 8) != 0) {
    return 0;
  }
  iVar18 = *(int *)(param_1 + 0x20);
  iVar2 = 0;
  switch(*param_2) {
  case 0:
    break;
  case 1:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = *puVar7;
    uVar9 = puVar7[1];
    uVar8 = puVar7[0x11];
    uVar17 = puVar7[0x12];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    xmlXPathBooleanFunction(param_1,1);
    if (*(int *)(param_1 + 0x10) == 0) {
      return iVar2;
    }
    if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 0) {
      return iVar2;
    }
    iVar13 = valuePop(param_1);
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    iVar4 = param_2[2];
    puVar7[0x12] = uVar17;
    *puVar7 = uVar3;
    puVar7[1] = uVar9;
    puVar7[0x11] = uVar8;
    iVar18 = FUN_0006183c(param_1,iVar4 * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
LAB_000618f0:
      xmlXPathFreeObject(iVar13);
      return 0;
    }
    iVar2 = iVar2 + iVar18;
    xmlXPathBooleanFunction(param_1,1);
    iVar4 = valuePop(param_1);
    uVar10 = *(uint *)(iVar4 + 8) & *(uint *)(iVar13 + 8);
    goto LAB_00061914;
  case 2:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = *puVar7;
    uVar9 = puVar7[1];
    uVar8 = puVar7[0x11];
    uVar17 = puVar7[0x12];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    xmlXPathBooleanFunction(param_1,1);
    if (*(int *)(param_1 + 0x10) == 0) {
      return iVar2;
    }
    if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 1) {
      return iVar2;
    }
    iVar13 = valuePop(param_1);
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    iVar4 = param_2[2];
    puVar7[0x12] = uVar17;
    *puVar7 = uVar3;
    puVar7[1] = uVar9;
    puVar7[0x11] = uVar8;
    iVar18 = FUN_0006183c(param_1,iVar4 * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) goto LAB_000618f0;
    iVar2 = iVar2 + iVar18;
    xmlXPathBooleanFunction(param_1,1);
    iVar4 = valuePop(param_1);
    uVar10 = *(uint *)(iVar4 + 8) | *(uint *)(iVar13 + 8);
LAB_00061914:
    *(uint *)(iVar4 + 8) = uVar10;
LAB_00061916:
    valuePush(param_1,iVar4);
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar13);
    return iVar2;
  case 3:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = puVar7[0x11];
    uVar9 = puVar7[0x12];
    uVar17 = *puVar7;
    uVar8 = puVar7[1];
    iVar13 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    iVar2 = param_2[2];
    puVar7[0x12] = uVar9;
    *puVar7 = uVar17;
    puVar7[1] = uVar8;
    puVar7[0x11] = uVar3;
    iVar2 = FUN_0006183c(param_1,iVar2 * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if (param_2[3] == 0) {
      uVar3 = xmlXPathNotEqualValues(param_1);
    }
    else {
      uVar3 = xmlXPathEqualValues();
    }
    iVar2 = iVar2 + iVar13;
    goto LAB_00061a16;
  case 4:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = puVar7[0x11];
    uVar9 = puVar7[0x12];
    uVar17 = *puVar7;
    uVar8 = puVar7[1];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    iVar13 = param_2[2];
    *puVar7 = uVar17;
    puVar7[1] = uVar8;
    puVar7[0x12] = uVar9;
    puVar7[0x11] = uVar3;
    iVar18 = FUN_0006183c(param_1,iVar13 * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar2 = iVar2 + iVar18;
    uVar3 = xmlXPathCompareValues(param_1,param_2[3],param_2[4]);
LAB_00061a16:
    uVar3 = FUN_0005ccd0(*(undefined4 *)(param_1 + 0xc),uVar3);
LAB_00061a1c:
    valuePush(param_1,uVar3);
    return iVar2;
  case 5:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = *puVar7;
    uVar8 = puVar7[0x11];
    uVar17 = puVar7[0x12];
    uVar9 = puVar7[1];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar13 = param_2[2];
    if (iVar13 != -1) {
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      puVar7[0x11] = uVar8;
      puVar7[0x12] = uVar17;
      *puVar7 = uVar3;
      puVar7[1] = uVar9;
      iVar18 = FUN_0006183c(param_1,iVar13 * 0x2c + *(int *)(iVar18 + 8));
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      iVar2 = iVar2 + iVar18;
    }
    iVar18 = param_2[3];
    if (iVar18 == 0) {
      xmlXPathSubValues(param_1);
      return iVar2;
    }
    if (iVar18 == 1) {
      xmlXPathAddValues(param_1);
      return iVar2;
    }
    if (iVar18 == 2) {
      xmlXPathValueFlipSign(param_1);
      return iVar2;
    }
    if (iVar18 != 3) {
      return iVar2;
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction(param_1,1);
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 3)) {
      return iVar2;
    }
    goto LAB_00061b28;
  case 6:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = puVar7[0x11];
    uVar9 = puVar7[0x12];
    uVar17 = *puVar7;
    uVar8 = puVar7[1];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) == 0) {
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      iVar13 = param_2[2];
      *puVar7 = uVar17;
      puVar7[1] = uVar8;
      puVar7[0x12] = uVar9;
      puVar7[0x11] = uVar3;
      iVar18 = FUN_0006183c(param_1,iVar13 * 0x2c + *(int *)(iVar18 + 8));
      iVar2 = iVar2 + iVar18;
      if (*(int *)(param_1 + 8) == 0) {
        iVar18 = param_2[3];
        if (iVar18 == 0) {
          xmlXPathMultValues(param_1);
          return iVar2;
        }
        if (iVar18 == 1) {
          xmlXPathDivValues(param_1);
          return iVar2;
        }
        if (iVar18 == 2) {
          xmlXPathModValues(param_1);
          return iVar2;
        }
        return iVar2;
      }
    }
    break;
  case 7:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar3 = *puVar7;
    uVar8 = puVar7[0x11];
    uVar17 = puVar7[0x12];
    uVar9 = puVar7[1];
    iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    iVar13 = param_2[2];
    puVar7[0x11] = uVar8;
    puVar7[0x12] = uVar17;
    *puVar7 = uVar3;
    puVar7[1] = uVar9;
    iVar18 = FUN_0006183c(param_1,iVar13 * 0x2c + *(int *)(iVar18 + 8));
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
      iVar13 = valuePop(param_1);
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
        iVar4 = valuePop(param_1);
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((*(int **)(iVar13 + 4) != (int *)0x0 && (**(int **)(iVar13 + 4) != 0)))) {
          uVar3 = xmlXPathNodeSetMerge(*(int *)(iVar4 + 4),*(undefined4 *)(iVar13 + 4));
          *(undefined4 *)(iVar4 + 4) = uVar3;
        }
        iVar2 = iVar2 + iVar18;
        goto LAB_00061916;
      }
    }
    goto LAB_00061b28;
  case 8:
    xmlXPathRoot();
    return 0;
  case 9:
    if ((param_2[1] == -1) ||
       (iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      if (param_2[2] != -1) {
        iVar18 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar2 = iVar2 + iVar18;
      }
      uVar3 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      goto LAB_00061a1c;
    }
    break;
  case 10:
    if ((param_2[1] == -1) ||
       (iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      if (param_2[2] != -1) {
        iVar18 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        iVar2 = iVar2 + iVar18;
      }
      iVar18 = *(int *)(param_1 + 0xc);
      uVar3 = 0;
LAB_00061cd8:
      *(undefined4 *)(iVar18 + 4) = uVar3;
      return iVar2;
    }
    break;
  case 0xb:
    if ((param_2[1] != -1) &&
       (iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      iVar18 = FUN_0006278c(param_1,param_2,0,0,0);
LAB_00061d08:
      return iVar2 + iVar18;
    }
    break;
  case 0xc:
    uVar3 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    goto LAB_00061a1c;
  case 0xd:
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    }
    if (param_2[7] == 0) {
      iVar18 = xmlXPathVariableLookup(*(undefined4 *)(param_1 + 0xc),param_2[6]);
    }
    else {
      iVar18 = xmlXPathNsLookup(*(undefined4 *)(param_1 + 0xc));
      if (iVar18 == 0) {
        puVar7 = (undefined4 *)__xmlGenericError();
        pcVar15 = (code *)*puVar7;
        puVar7 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar15)(*puVar7,"xmlXPathCompOpEval: variable %s bound to undefined prefix %s\n",
                   param_2[6],param_2[7]);
        return iVar2;
      }
      iVar18 = xmlXPathVariableLookupNS(*(undefined4 *)(param_1 + 0xc),param_2[6],iVar18);
    }
    if (iVar18 == 0) {
      *(undefined4 *)(param_1 + 8) = 5;
      return 0;
    }
    valuePush(param_1,iVar18);
    return iVar2;
  case 0xe:
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    }
    if (*(int *)(param_1 + 0x14) < (int)param_2[3]) {
      puVar7 = (undefined4 *)__xmlGenericError();
      pcVar15 = (code *)*puVar7;
      puVar7 = (undefined4 *)__xmlGenericErrorContext();
LAB_00061df8:
      (*pcVar15)(*puVar7,"xmlXPathCompOpEval: parameter error\n");
      *(undefined4 *)(param_1 + 8) = 10;
    }
    else {
      iVar13 = *(int *)(param_1 + 0x14) << 2;
      for (iVar18 = 0; iVar18 < (int)param_2[3]; iVar18 = iVar18 + 1) {
        iVar4 = *(int *)(param_1 + 0x1c) + iVar13;
        iVar13 = iVar13 + -4;
        if (*(int *)(iVar4 + -4) == 0) {
          puVar7 = (undefined4 *)__xmlGenericError();
          pcVar15 = (code *)*puVar7;
          puVar7 = (undefined4 *)__xmlGenericErrorContext();
          goto LAB_00061df8;
        }
      }
      pcVar15 = (code *)param_2[8];
      if (pcVar15 == (code *)0x0) {
        if (param_2[7] == 0) {
          pcVar15 = (code *)xmlXPathFunctionLookup(*(undefined4 *)(param_1 + 0xc),param_2[6]);
          iVar18 = 0;
        }
        else {
          iVar18 = xmlXPathNsLookup(*(undefined4 *)(param_1 + 0xc),param_2[7]);
          if (iVar18 == 0) {
            puVar7 = (undefined4 *)__xmlGenericError();
            pcVar15 = (code *)*puVar7;
            puVar7 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar15)(*puVar7,"xmlXPathCompOpEval: function %s bound to undefined prefix %s\n",
                       param_2[6],param_2[7]);
            return iVar2;
          }
          pcVar15 = (code *)xmlXPathFunctionLookupNS
                                      (*(undefined4 *)(param_1 + 0xc),param_2[6],iVar18);
        }
        if (pcVar15 == (code *)0x0) {
          puVar7 = (undefined4 *)__xmlGenericError();
          pcVar15 = (code *)*puVar7;
          puVar7 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar15)(*puVar7,"xmlXPathCompOpEval: function %s not found\n",param_2[6]);
          uVar3 = 9;
          goto LAB_00061b2a;
        }
        param_2[8] = pcVar15;
        param_2[9] = iVar18;
      }
      iVar18 = *(int *)(param_1 + 0xc);
      uVar9 = *(undefined4 *)(iVar18 + 0x68);
      uVar3 = *(undefined4 *)(iVar18 + 0x6c);
      *(undefined4 *)(iVar18 + 0x68) = param_2[6];
      *(undefined4 *)(iVar18 + 0x6c) = param_2[9];
      (*pcVar15)(param_1,param_2[3]);
      iVar18 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar18 + 0x68) = uVar9;
      *(undefined4 *)(iVar18 + 0x6c) = uVar3;
    }
    return iVar2;
  case 0xf:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar9 = *puVar7;
    uVar3 = puVar7[1];
    uVar17 = puVar7[0x11];
    uVar8 = puVar7[0x12];
    if (param_2[1] != -1) {
      iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    puVar7[0x11] = uVar17;
    puVar7[0x12] = uVar8;
    *puVar7 = uVar9;
    puVar7[1] = uVar3;
    if (*(int *)(param_1 + 8) == 0) {
      if (param_2[2] == -1) {
        return iVar2;
      }
      iVar18 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      *puVar7 = uVar9;
      puVar7[1] = uVar3;
      if (*(int *)(param_1 + 8) == 0) goto LAB_00061d08;
    }
    break;
  case 0x10:
  case 0x11:
    iVar2 = param_2[1];
    if ((iVar2 != -1) && (iVar13 = param_2[2], iVar13 != -1)) {
      iVar4 = *(int *)(iVar18 + 8);
      if ((*(int *)(iVar4 + iVar2 * 0x2c) - 0x11U < 2) &&
         ((((*(int *)(iVar4 + iVar13 * 0x2c) == 0xc &&
            (piVar16 = *(int **)(iVar4 + iVar13 * 0x2c + 0x18), piVar16 != (int *)0x0)) &&
           (*piVar16 == 3)) && (*(double *)(piVar16 + 4) == 1.0)))) {
        local_2c[0] = 0;
        iVar2 = FUN_00061230(param_1,iVar4 + iVar2 * 0x2c,local_2c);
        if (*(int *)(param_1 + 8) == 0) {
          piVar16 = *(int **)(param_1 + 0x10);
          if (((piVar16 != (int *)0x0) && (*piVar16 == 1)) &&
             ((piVar16 = (int *)piVar16[1], piVar16 != (int *)0x0 && (1 < *piVar16)))) {
            *piVar16 = 1;
          }
        }
        else {
          iVar2 = 0;
        }
        return iVar2;
      }
      if (((*(int *)(iVar4 + iVar2 * 0x2c) == 0x12) && (*(int *)(iVar4 + iVar13 * 0x2c) == 0x12)) &&
         (((iVar2 = *(int *)(iVar4 + iVar13 * 0x2c + 4), iVar2 != -1 &&
           (((iVar2 = iVar2 * 0x2c, iVar13 = iVar4 + iVar2, *(int *)(iVar4 + iVar2) == 0xe &&
             (*(int *)(iVar13 + 0x1c) == 0)) && (iVar2 = *(int *)(iVar13 + 0xc), iVar2 == 0)))) &&
          ((*(int *)(iVar13 + 0x18) != 0 &&
           (iVar13 = xmlStrEqual(*(int *)(iVar13 + 0x18),&DAT_000b1517), iVar13 != 0)))))) {
        local_2c[0] = iVar2;
        iVar2 = FUN_000630f0(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8),local_2c);
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
        piVar16 = *(int **)(param_1 + 0x10);
        if (piVar16 == (int *)0x0) {
          return iVar2;
        }
        if (*piVar16 != 1) {
          return iVar2;
        }
        piVar16 = (int *)piVar16[1];
        if (piVar16 == (int *)0x0) {
          return iVar2;
        }
        puVar7 = (undefined4 *)piVar16[2];
        if (puVar7 == (undefined4 *)0x0) {
          return iVar2;
        }
        if (*piVar16 < 2) {
          return iVar2;
        }
        *puVar7 = puVar7[*piVar16 + 0x3fffffff];
        *piVar16 = 1;
        return iVar2;
      }
    }
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    }
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    if (param_2[2] == -1) {
      return iVar2;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      return iVar2;
    }
    iVar13 = **(int **)(param_1 + 0x10);
    if (iVar13 == 7) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
      iVar13 = valuePop(param_1);
      iVar4 = *(int *)(param_1 + 0xc);
      piVar16 = *(int **)(iVar13 + 0x1c);
      *(undefined4 *)(iVar4 + 4) = 0;
      if ((piVar16 == (int *)0x0) || (*piVar16 == 0)) {
        *(undefined4 *)(iVar4 + 0x44) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        if (param_2[2] != -1) {
          iVar18 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
          iVar2 = iVar18 + iVar2;
        }
        iVar18 = valuePop(param_1);
        if (iVar18 != 0) {
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar18);
        }
        valuePush(param_1,iVar13);
        if (*(int *)(param_1 + 8) == 0) {
          return iVar2;
        }
        return 0;
      }
      uVar9 = xmlXPtrLocationSetCreate(0);
      iVar4 = 0;
      while( true ) {
        iVar5 = *(int *)(param_1 + 0xc);
        if (*piVar16 <= iVar4) break;
        iVar12 = iVar4 * 4;
        iVar11 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        uVar8 = *(undefined4 *)(*(int *)(piVar16[2] + iVar11) + 0x1c);
        *(int *)(iVar5 + 0x44) = *piVar16;
        *(int *)(iVar5 + 0x48) = iVar4;
        *(undefined4 *)(iVar5 + 4) = uVar8;
        iVar5 = FUN_0005c2a4();
        valuePush(param_1,iVar5);
        if (param_2[2] != -1) {
          iVar11 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
          iVar2 = iVar2 + iVar11;
        }
        if (*(int *)(param_1 + 8) != 0) goto LAB_00062116;
        iVar11 = valuePop(param_1);
        iVar1 = xmlXPathEvaluatePredicateResult(param_1,iVar11);
        if (iVar1 != 0) {
          uVar8 = xmlXPathObjectCopy(*(undefined4 *)(piVar16[2] + iVar12));
          xmlXPtrLocationSetAdd(uVar9,uVar8);
        }
        if (iVar11 != 0) {
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar11);
        }
        if (iVar5 == *(int *)(param_1 + 0x10)) {
          uVar8 = valuePop(param_1);
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),uVar8);
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      }
      FUN_0005c024(iVar5,iVar13);
      iVar18 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar18 + 4) = 0;
      *(undefined4 *)(iVar18 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar18 + 0x48) = 0xffffffff;
      uVar9 = xmlXPtrWrapLocationSet(uVar9);
      valuePush(param_1,uVar9);
      iVar18 = *(int *)(param_1 + 0xc);
      goto LAB_00061cd8;
    }
    if (iVar13 == 1) {
      iVar13 = valuePop(param_1);
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      uVar3 = puVar7[1];
      uVar9 = *puVar7;
      piVar16 = *(int **)(iVar13 + 4);
      puVar7[1] = 0;
      if ((piVar16 == (int *)0x0) || (*piVar16 == 0)) {
        puVar7[0x11] = 0;
        puVar7[0x12] = 0;
        valuePush(param_1,iVar13);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = uVar3;
        if (*(int *)(param_1 + 8) != 0) {
          return 0;
        }
      }
      else {
        uVar8 = xmlXPathNodeSetCreate(0);
        iVar4 = 0;
        iVar5 = 0;
        while (piVar6 = *(int **)(param_1 + 0xc), iVar5 < *piVar16) {
          iVar11 = iVar5 * 4;
          iVar12 = piVar16[2];
          piVar6[1] = *(int *)(iVar12 + iVar5 * 4);
          iVar12 = *(int *)(iVar12 + iVar5 * 4);
          if ((*(int *)(iVar12 + 4) != 0x12) && (iVar12 = *(int *)(iVar12 + 0x20), iVar12 != 0)) {
            *piVar6 = iVar12;
          }
          if (iVar4 == 0) {
            iVar4 = FUN_0005c2a4();
          }
          else {
            xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar4 + 4));
          }
          valuePush(param_1,iVar4);
          iVar1 = *(int *)(param_1 + 0xc);
          iVar12 = *piVar16;
          iVar5 = iVar5 + 1;
          *(int *)(iVar1 + 0x48) = iVar5;
          *(int *)(iVar1 + 0x44) = iVar12;
          if (param_2[2] != -1) {
            iVar12 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
            iVar2 = iVar2 + iVar12;
          }
          if (*(int *)(param_1 + 8) != 0) {
            xmlXPathFreeNodeSet(uVar8);
LAB_00062116:
            xmlXPathFreeObject(iVar13);
            return 0;
          }
          iVar12 = valuePop(param_1);
          iVar1 = xmlXPathEvaluatePredicateResult(param_1,iVar12);
          if (iVar1 != 0) {
            xmlXPathNodeSetAdd(uVar8,*(undefined4 *)(piVar16[2] + iVar11));
          }
          if (iVar12 != 0) {
            FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar12);
          }
          if (iVar4 == *(int *)(param_1 + 0x10)) {
            valuePop(param_1);
            FUN_0005b6dc(*(undefined4 *)(iVar4 + 4),1);
          }
          else {
            iVar4 = 0;
          }
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
        }
        if (iVar4 != 0) {
          FUN_0005c024(piVar6,iVar4);
        }
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar13);
        puVar7 = *(undefined4 **)(param_1 + 0xc);
        puVar7[1] = 0;
        puVar7[0x11] = 0xffffffff;
        puVar7[0x12] = 0xffffffff;
        *puVar7 = uVar9;
        uVar9 = FUN_0005c5f0(puVar7,uVar8);
        valuePush(param_1,uVar9);
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = uVar3;
      return iVar2;
    }
    goto LAB_00061b28;
  case 0x12:
    if ((param_2[1] == -1) ||
       (iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8)),
       *(int *)(param_1 + 8) == 0)) {
      piVar16 = *(int **)(param_1 + 0x10);
      if (piVar16 == (int *)0x0) {
        return iVar2;
      }
      if (*piVar16 != 1) {
        return iVar2;
      }
      if ((int *)piVar16[1] == (int *)0x0) {
        return iVar2;
      }
      if (*(int *)piVar16[1] < 2) {
        return iVar2;
      }
      xmlXPathNodeSetSort();
      return iVar2;
    }
    break;
  case 0x13:
    if (param_2[1] == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar18 + 8));
    }
    if (param_2[2] == -1) {
      return iVar2;
    }
    if (**(int **)(param_1 + 0x10) == 7) {
      local_48 = valuePop(param_1);
      piVar16 = *(int **)(local_48 + 0x1c);
      if ((piVar16 == (int *)0x0) || (*piVar16 == 0)) {
        iVar13 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar13 + 4) = 0;
        *(undefined4 *)(iVar13 + 0x44) = 0;
        *(undefined4 *)(iVar13 + 0x48) = 0;
        iVar18 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
        iVar13 = valuePop(param_1);
        if (iVar13 != 0) {
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar13);
        }
        valuePush(param_1,local_48);
        if (*(int *)(param_1 + 8) == 0) {
          return iVar18 + iVar2;
        }
        return 0;
      }
      iVar13 = 0;
      uVar3 = xmlXPtrLocationSetCreate(0);
      while( true ) {
        iVar4 = *(int *)(param_1 + 0xc);
        if (*piVar16 <= iVar13) break;
        iVar11 = iVar13 * 4;
        iVar5 = iVar13 * 4;
        iVar13 = iVar13 + 1;
        uVar9 = *(undefined4 *)(*(int *)(piVar16[2] + iVar5) + 0x1c);
        *(int *)(iVar4 + 0x44) = *piVar16;
        *(int *)(iVar4 + 0x48) = iVar13;
        *(undefined4 *)(iVar4 + 4) = uVar9;
        iVar4 = FUN_0005c2a4();
        valuePush(param_1,iVar4);
        if (param_2[2] != -1) {
          iVar5 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
          iVar2 = iVar2 + iVar5;
        }
        if (*(int *)(param_1 + 8) != 0) goto LAB_00062404;
        piVar6 = (int *)valuePop(param_1);
        if (*piVar6 == 7) {
          piVar14 = (int *)piVar6[7];
          for (local_44 = 0; local_44 < *piVar14; local_44 = local_44 + 1) {
            iVar5 = *(int *)(piVar16[2] + iVar11);
            iVar12 = *(int *)(piVar14[2] + local_44 * 4);
            iVar5 = xmlXPtrNewRange(*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20),
                                    *(undefined4 *)(iVar12 + 0x24),*(undefined4 *)(iVar12 + 0x28));
            if (iVar5 != 0) {
              xmlXPtrLocationSetAdd(uVar3,iVar5);
            }
          }
        }
        else {
          iVar5 = xmlXPtrNewRangeNodeObject
                            (*(undefined4 *)(*(int *)(piVar16[2] + iVar11) + 0x1c),piVar6);
          if (iVar5 != 0) {
            xmlXPtrLocationSetAdd(uVar3,iVar5);
          }
        }
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar6);
        if (iVar4 == *(int *)(param_1 + 0x10)) {
          uVar9 = valuePop(param_1);
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),uVar9);
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      }
LAB_0006239c:
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),local_48);
      iVar18 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar18 + 4) = 0;
      *(undefined4 *)(iVar18 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar18 + 0x48) = 0xffffffff;
      uVar3 = xmlXPtrWrapLocationSet(uVar3);
      valuePush(param_1,uVar3);
      return iVar2;
    }
    if (**(int **)(param_1 + 0x10) == 1) {
      iVar13 = 0;
      local_48 = valuePop(param_1);
      piVar16 = *(int **)(local_48 + 4);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
      uVar3 = xmlXPtrLocationSetCreate(0);
      if (piVar16 != (int *)0x0) {
        for (; iVar13 < *piVar16; iVar13 = iVar13 + 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = *(undefined4 *)(piVar16[2] + iVar13 * 4);
          iVar4 = FUN_0005c2a4();
          valuePush(param_1,iVar4);
          if (param_2[2] != -1) {
            iVar5 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar18 + 8));
            iVar2 = iVar2 + iVar5;
          }
          if (*(int *)(param_1 + 8) != 0) {
LAB_00062404:
            xmlXPathFreeObject(local_48);
            return 0;
          }
          iVar5 = valuePop(param_1);
          iVar11 = xmlXPtrNewRangeNodeObject(*(undefined4 *)(piVar16[2] + iVar13 * 4),iVar5);
          if (iVar11 != 0) {
            xmlXPtrLocationSetAdd(uVar3,iVar11);
          }
          if (iVar5 != 0) {
            FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar5);
          }
          if (iVar4 == *(int *)(param_1 + 0x10)) {
            uVar9 = valuePop(param_1);
            FUN_0005c024(*(undefined4 *)(param_1 + 0xc),uVar9);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
        }
      }
      goto LAB_0006239c;
    }
LAB_00061b28:
    uVar3 = 0xb;
LAB_00061b2a:
    xmlXPathErr(param_1,uVar3);
    return 0;
  default:
    puVar7 = (undefined4 *)__xmlGenericError();
    pcVar15 = (code *)*puVar7;
    puVar7 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar15)(*puVar7,"XPath: unknown precompiled operation %d\n",*param_2);
  }
  return 0;
}
