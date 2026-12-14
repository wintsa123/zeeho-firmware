// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCastNodeToNumber、NAN、xmlXPathFreeObject、FUN_00059b1a、valuePush，使用字符串 "comparing nodesets "，并访问全局量 LAB_0005f1ba，按多分支选择处理路径。
// 名称：FUN_0005f02c
// 地址：0x5f02c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0005f02c(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  double *pdVar2;
  undefined4 *puVar3;
  double *pdVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  double dVar12;
  undefined4 extraout_s1_00;
  double dVar13;

  if (((param_5 == (uint *)0x0) || (param_4 == (uint *)0x0)) || ((*param_4 & 0xfffffff7) != 1)) {
LAB_0005f1ba:
    uVar7 = 0;
  }
  else {
    switch(*param_5) {
    case 1:
    case 9:
      if ((param_4 != (uint *)0x0) && ((*param_4 & 0xfffffff7) == 1)) {
        if ((((param_5 != (uint *)0x0) &&
             (((*param_5 & 0xfffffff7) == 1 && (piVar8 = (int *)param_4[1], piVar8 != (int *)0x0))))
            && (0 < *piVar8)) &&
           ((piVar9 = (int *)param_5[1], piVar9 != (int *)0x0 && (0 < *piVar9)))) {
          pdVar2 = (double *)(*xmlMalloc)(*piVar9 << 3);
          if (pdVar2 != (double *)0x0) {
            bVar1 = false;
            for (iVar10 = 0; iVar10 < *piVar8; iVar10 = iVar10 + 1) {
              uVar11 = xmlXPathCastNodeToNumber(*(undefined4 *)(piVar8[2] + iVar10 * 4));
              dVar12 = (double)CONCAT44(extraout_s1,uVar11);
              if (!NAN(dVar12)) {
                pdVar4 = pdVar2;
                for (iVar5 = 0; iVar5 < *piVar9; iVar5 = iVar5 + 1) {
                  if (!bVar1) {
                    uVar11 = xmlXPathCastNodeToNumber(*(undefined4 *)(piVar9[2] + iVar5 * 4));
                    *pdVar4 = (double)CONCAT44(extraout_s1_00,uVar11);
                  }
                  dVar13 = *pdVar4;
                  pdVar4 = pdVar4 + 1;
                  if (!NAN(dVar13)) {
                    if (param_2 == 0) {
                      if (param_3 == 0) {
                        uVar7 = (uint)(dVar13 <= dVar12);
                      }
                      else {
                        uVar7 = (uint)(dVar13 < dVar12);
                      }
                    }
                    else if (param_3 == 0) {
                      uVar7 = (uint)(dVar12 <= dVar13);
                    }
                    else if (dVar12 < dVar13) {
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 0;
                    }
                    if (uVar7 != 0) goto LAB_0005e83e;
                  }
                }
                bVar1 = true;
              }
            }
            uVar7 = 0;
LAB_0005e83e:
            (*xmlFree)(pdVar2);
            xmlXPathFreeObject(param_4);
            xmlXPathFreeObject(param_5);
            return uVar7;
          }
          FUN_00059b1a("comparing nodesets\n");
        }
        xmlXPathFreeObject(param_4);
      }
      xmlXPathFreeObject(param_5);
      return 0;
    case 2:
      valuePush(param_1,param_4,param_3,*param_5 - 1,param_1,param_2);
      xmlXPathBooleanFunction(param_1,1);
      valuePush(param_1,param_5);
      uVar7 = xmlXPathCompareValues(param_1,param_2,param_3);
      return uVar7;
    case 3:
      piVar8 = (int *)param_4[1];
      if (piVar8 != (int *)0x0) {
        for (iVar10 = 0; iVar10 < *piVar8; iVar10 = iVar10 + 1) {
          iVar5 = xmlXPathCastNodeToString(*(undefined4 *)(piVar8[2] + iVar10 * 4));
          if (iVar5 != 0) {
            uVar11 = FUN_0005cdb8(*(undefined4 *)(param_1 + 0xc),iVar5);
            valuePush(param_1,uVar11);
            (*xmlFree)(iVar5);
            xmlXPathNumberFunction(param_1,1);
            uVar11 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),param_5);
            valuePush(param_1,uVar11);
            uVar7 = xmlXPathCompareValues(param_1,param_2,param_3);
            if (uVar7 != 0) goto LAB_0005f0e0;
          }
        }
      }
      break;
    case 4:
      piVar8 = (int *)param_4[1];
      if (piVar8 != (int *)0x0) {
        for (iVar10 = 0; iVar10 < *piVar8; iVar10 = iVar10 + 1) {
          iVar5 = xmlXPathCastNodeToString(*(undefined4 *)(piVar8[2] + iVar10 * 4));
          if (iVar5 != 0) {
            uVar11 = FUN_0005cdb8(*(undefined4 *)(param_1 + 0xc),iVar5);
            valuePush(param_1,uVar11);
            (*xmlFree)(iVar5);
            uVar11 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),param_5);
            valuePush(param_1,uVar11);
            uVar7 = xmlXPathCompareValues(param_1,param_2,param_3);
            if (uVar7 != 0) goto LAB_0005f0e0;
          }
        }
      }
      break;
    default:
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar3,"Unimplemented block at %s:%d\n","xpath.c",0x19b9);
      goto LAB_0005f1ba;
    }
    uVar7 = 0;
LAB_0005f0e0:
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),param_4);
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),param_5);
  }
  return uVar7;
}
