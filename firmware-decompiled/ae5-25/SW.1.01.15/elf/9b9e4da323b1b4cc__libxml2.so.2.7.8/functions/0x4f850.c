// 功能：实现 xmlValidatePushElement：检查条件或比较数据并返回判断结果；调用 xmlSplitQName3、FUN_0004bec4、xmlStrEqual、xmlStrncmp、xmlRegExecPushString，使用字符串 "Element %s was declared EMPTY this one has co…"，并访问全局量 LAB_0004f8aa，按多分支选择处理路径。
// 名称：xmlValidatePushElement
// 地址：0x4f850
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidatePushElement(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x2c) < 1) ||
      (piVar10 = *(int **)(param_1 + 0x28), piVar10 == (int *)0x0)) ||
     (iVar1 = *piVar10, iVar1 == 0)) {
switchD_0004f892_caseD_2:
    uVar8 = 1;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 0x24)) {
    case 0:
      uVar8 = 0;
      goto LAB_0004f8aa;
    case 1:
      iVar1 = piVar10[1];
      uVar11 = 0;
      uVar5 = 0x210;
      uVar3 = *(undefined4 *)(iVar1 + 8);
      pcVar4 = "Element %s was declared EMPTY this one has content\n";
      break;
    default:
      goto switchD_0004f892_caseD_2;
    case 3:
      piVar9 = *(int **)(iVar1 + 0x28);
      if ((piVar9 == (int *)0x0) || (*piVar9 != 1)) {
        iVar1 = xmlSplitQName3(param_4,local_2c);
        if (iVar1 == 0) {
          for (; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[4]) {
            if (*piVar9 != 2) {
              if ((*piVar9 == 4) && (piVar6 = (int *)piVar9[3], piVar6 != (int *)0x0)) {
                if (*piVar6 == 2) {
                  if (piVar6[6] == 0) {
                    iVar1 = piVar6[2];
                    goto LAB_0004f95e;
                  }
                }
                else if (*piVar6 != 1) goto LAB_0004f988;
                goto LAB_0004f966;
              }
LAB_0004f988:
              iVar1 = 0;
LAB_0004f994:
              FUN_0004bec4(iVar1,0x207,"Internal: MIXED struct corrupted\n",0);
              break;
            }
            if (piVar9[6] != 0) goto LAB_0004f966;
            iVar1 = piVar9[2];
LAB_0004f95e:
            iVar1 = xmlStrEqual(iVar1,param_4);
            if (iVar1 != 0) goto switchD_0004f892_caseD_2;
LAB_0004f966:
          }
        }
        else {
          for (; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[4]) {
            if (*piVar9 == 2) {
              if ((piVar9[6] != 0) &&
                 (iVar2 = xmlStrncmp(piVar9[6],param_4,local_2c[0]), iVar2 == 0)) {
                iVar2 = piVar9[2];
LAB_0004f9b2:
                iVar2 = xmlStrEqual(iVar2,iVar1);
                if (iVar2 != 0) goto switchD_0004f892_caseD_2;
              }
            }
            else {
              if ((*piVar9 != 4) || (piVar6 = (int *)piVar9[3], piVar6 == (int *)0x0)) {
LAB_0004f9f0:
                iVar1 = param_1;
                goto LAB_0004f994;
              }
              if (*piVar6 == 2) {
                if ((piVar6[6] != 0) &&
                   (iVar2 = xmlStrncmp(piVar6[6],param_4,local_2c[0]), iVar2 == 0)) {
                  iVar2 = *(int *)(piVar9[3] + 8);
                  goto LAB_0004f9b2;
                }
              }
              else if (*piVar6 != 1) goto LAB_0004f9f0;
            }
          }
        }
        iVar1 = piVar10[1];
        uVar5 = 0x203;
        uVar11 = *(undefined4 *)(iVar1 + 8);
        pcVar4 = "Element %s is not declared in %s list of possible children\n";
        uVar3 = param_4;
      }
      else {
        iVar1 = piVar10[1];
        uVar11 = 0;
        uVar5 = 0x211;
        pcVar4 = "Element %s was declared #PCDATA but contains non text nodes\n";
        uVar3 = *(undefined4 *)(iVar1 + 8);
      }
      break;
    case 4:
      if ((piVar10[2] == 0) || (iVar1 = xmlRegExecPushString(piVar10[2],param_4,0), -1 < iVar1))
      goto switchD_0004f892_caseD_2;
      iVar1 = piVar10[1];
      uVar5 = 0x1f8;
      pcVar4 = "Element %s content does not follow the DTD, Misplaced %s\n";
      uVar3 = *(undefined4 *)(iVar1 + 8);
      uVar11 = param_4;
    }
    uVar8 = 0;
    FUN_0004bf50(param_1,iVar1,uVar5,pcVar4,uVar3,uVar11,0);
  }
LAB_0004f8aa:
  iVar1 = FUN_0004e4fe(param_1,param_2,param_3,&local_30);
  if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x34) == 0)) {
    *(undefined4 *)(param_1 + 0x30) = 10;
    iVar2 = (*xmlMalloc)(0x78);
    *(int *)(param_1 + 0x34) = iVar2;
    if (iVar2 != 0) goto LAB_0004fa2a;
    pcVar4 = "malloc failed";
LAB_0004f8e0:
    FUN_0004bda8(param_1,pcVar4);
  }
  else {
LAB_0004fa2a:
    if (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x2c)) {
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x30) * 0x18);
      if (iVar2 == 0) {
        pcVar4 = "realloc failed";
        goto LAB_0004f8e0;
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) << 1;
      *(int *)(param_1 + 0x34) = iVar2;
    }
    iVar7 = *(int *)(param_1 + 0x2c) * 0xc;
    iVar2 = *(int *)(param_1 + 0x34) + iVar7;
    *(int *)(param_1 + 0x28) = iVar2;
    *(int *)(*(int *)(param_1 + 0x34) + iVar7) = iVar1;
    *(int *)(iVar2 + 4) = param_3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 4)) {
      if (*(int *)(iVar1 + 0x34) == 0) {
        xmlValidBuildContentModel(param_1,iVar1);
      }
      iVar2 = *(int *)(param_1 + 0x2c) * 0xc + *(int *)(param_1 + 0x34);
      if (*(int *)(iVar1 + 0x34) == 0) {
        uVar3 = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(iVar2 + 8) = 0;
        FUN_0004bf50(param_1,iVar1,1,"Failed to build content model regexp for %s\n",uVar3,0,0);
      }
      else {
        uVar3 = xmlRegNewExecCtxt(*(int *)(iVar1 + 0x34),0);
        *(undefined4 *)(iVar2 + 8) = uVar3;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return uVar8;
}
