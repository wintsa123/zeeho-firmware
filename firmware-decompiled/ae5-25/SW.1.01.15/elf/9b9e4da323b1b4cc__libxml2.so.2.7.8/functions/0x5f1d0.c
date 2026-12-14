// 功能：实现 xmlXPathCompareValues：检查条件或比较数据并返回判断结果；调用 valuePop、xmlXPathCastNodeToNumber、NAN、xmlXPathFreeObject、FUN_00059b1a，使用字符串 "comparing nodesets "，并访问全局量 LAB_0005f2ae，根据条件分支处理。
// 名称：xmlXPathCompareValues
// 地址：0x5f1d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathCompareValues(int param_1,uint param_2,uint param_3)

{
  double *pdVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int extraout_r3;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar14;
  double dVar15;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  iVar5 = param_1;
  uVar4 = param_2;
  puVar2 = (uint *)valuePop();
  puVar3 = (uint *)valuePop(param_1);
  if (puVar3 == (uint *)0x0) {
LAB_0005f2ae:
    puVar3 = puVar2;
  }
  else if (puVar2 != (uint *)0x0) {
    uVar7 = *puVar3;
    if ((*puVar2 & 0xfffffff7) == 1) {
      if ((uVar7 & 0xfffffff7) == 1) {
        if ((puVar3 != (uint *)0x0) && ((*puVar3 & 0xfffffff7) == 1)) {
          if ((puVar2 != (uint *)0x0) &&
             (((((*puVar2 & 0xfffffff7) == 1 && (piVar10 = (int *)puVar3[1], piVar10 != (int *)0x0))
               && (0 < *piVar10)) &&
              ((piVar11 = (int *)puVar2[1], piVar11 != (int *)0x0 && (0 < *piVar11)))))) {
            pdVar1 = (double *)(*xmlMalloc)(*piVar11 << 3);
            if (pdVar1 != (double *)0x0) {
              bVar12 = false;
              for (iVar5 = 0; iVar5 < *piVar10; iVar5 = iVar5 + 1) {
                uVar13 = xmlXPathCastNodeToNumber(*(undefined4 *)(piVar10[2] + iVar5 * 4));
                dVar14 = (double)CONCAT44(extraout_s1,uVar13);
                if (!NAN(dVar14)) {
                  pdVar6 = pdVar1;
                  for (iVar8 = 0; iVar8 < *piVar11; iVar8 = iVar8 + 1) {
                    if (!bVar12) {
                      uVar13 = xmlXPathCastNodeToNumber(*(undefined4 *)(piVar11[2] + iVar8 * 4));
                      *pdVar6 = (double)CONCAT44(extraout_s1_00,uVar13);
                    }
                    dVar15 = *pdVar6;
                    pdVar6 = pdVar6 + 1;
                    if (!NAN(dVar15)) {
                      if (param_2 == 0) {
                        if (param_3 == 0) {
                          uVar4 = (uint)(dVar15 <= dVar14);
                        }
                        else {
                          uVar4 = (uint)(dVar15 < dVar14);
                        }
                      }
                      else if (param_3 == 0) {
                        uVar4 = (uint)(dVar14 <= dVar15);
                      }
                      else if (dVar14 < dVar15) {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0;
                      }
                      if (uVar4 != 0) goto LAB_0005e83e;
                    }
                  }
                  bVar12 = true;
                }
              }
              uVar4 = 0;
LAB_0005e83e:
              (*xmlFree)(pdVar1);
              xmlXPathFreeObject(puVar3);
              xmlXPathFreeObject(puVar2);
              return uVar4;
            }
            FUN_00059b1a("comparing nodesets\n");
          }
          xmlXPathFreeObject(puVar3);
        }
        xmlXPathFreeObject(puVar2);
        return 0;
      }
      param_2 = (uint)(param_2 == 0);
      puVar9 = puVar2;
LAB_0005f228:
      uVar4 = FUN_0005f02c(param_1,param_2,param_3,puVar9,puVar3);
      return uVar4;
    }
    if ((uVar7 & 0xfffffff7) == 1) {
      puVar9 = puVar3;
      puVar3 = puVar2;
      goto LAB_0005f228;
    }
    if (uVar7 != 3) {
      valuePush(param_1,puVar3,uVar7,*puVar2 & 0xfffffff7,iVar5,uVar4);
      xmlXPathNumberFunction(param_1,1);
      puVar3 = (uint *)valuePop(param_1);
      if (*puVar3 != 3) {
        xmlXPathFreeObject();
        xmlXPathFreeObject(puVar2);
        goto LAB_0005f1fc;
      }
    }
    if (*puVar2 != 3) {
      valuePush(param_1,puVar2);
      xmlXPathNumberFunction(param_1,1);
      puVar2 = (uint *)valuePop(param_1);
      if (*puVar2 != 3) {
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar3);
        goto LAB_0005f2ae;
      }
    }
    dVar14 = *(double *)(puVar3 + 4);
    if ((NAN(dVar14)) || (dVar15 = *(double *)(puVar2 + 4), NAN(dVar15))) {
LAB_0005f37c:
      param_3 = 0;
      goto LAB_0005f30e;
    }
    FUN_00059130(SUB84(dVar14,0));
    iVar5 = FUN_00059130(SUB84(dVar15,0));
    if (param_2 == 0) {
      if (param_3 == 0) {
        if (extraout_r3 == 1) {
          param_3 = 1;
          goto LAB_0005f30e;
        }
        if (iVar5 != -1) {
          if (extraout_r3 == 0 && iVar5 == 0) {
            param_3 = (uint)(dVar15 <= dVar14);
          }
          goto LAB_0005f30e;
        }
        goto LAB_0005f380;
      }
      if (extraout_r3 == 1) {
        param_3 = iVar5 - 1;
        bVar12 = param_3 == 0;
      }
      else {
        if (iVar5 != -1) {
          if (extraout_r3 == 0 && iVar5 == 0) {
            param_3 = (uint)(dVar15 < dVar14);
            goto LAB_0005f30e;
          }
          goto LAB_0005f37c;
        }
        param_3 = extraout_r3 + 1;
        bVar12 = param_3 == 0;
      }
    }
    else {
      if (param_3 == 0) {
        if ((extraout_r3 != -1) && (iVar5 != 1)) {
          if (extraout_r3 == 0 && iVar5 == 0) {
            param_3 = (uint)(dVar14 <= dVar15);
          }
          goto LAB_0005f30e;
        }
LAB_0005f380:
        param_3 = 1;
        goto LAB_0005f30e;
      }
      if (extraout_r3 == -1) {
        param_3 = iVar5 + 1;
        bVar12 = param_3 == 0;
      }
      else {
        if (iVar5 != 1) {
          if (extraout_r3 == 0 && iVar5 == 0) {
            if (dVar14 < dVar15) {
              param_3 = 1;
            }
            else {
              param_3 = 0;
            }
            goto LAB_0005f30e;
          }
          goto LAB_0005f37c;
        }
        param_3 = extraout_r3 - 1;
        bVar12 = param_3 == 0;
      }
    }
    if (!bVar12) {
      param_3 = 1;
    }
LAB_0005f30e:
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar3);
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar2);
    return param_3;
  }
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar3);
LAB_0005f1fc:
  xmlXPathErr(param_1,10);
  return 0;
}
