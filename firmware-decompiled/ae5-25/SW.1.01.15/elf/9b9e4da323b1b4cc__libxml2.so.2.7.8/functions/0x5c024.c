// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN_0005a358、xmlXPathFreeNodeSet、FUN_0005b688、xmlXPtrFreeLocationSet，操作全局量 LAB_0005c0da、LAB_0005c06c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005c024
// 地址：0x5c024
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005c024(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 == 0) || (piVar6 = *(int **)(param_1 + 200), piVar6 == (int *)0x0)) {
    xmlXPathFreeObject(param_2);
    return;
  }
  switch(*param_2) {
  case 1:
  case 9:
    if (param_2[1] != 0) {
      if (param_2[2] == 0) {
        if (*(int *)(param_2[1] + 4) < 0x29) {
          if (*piVar6 == 0) {
            iVar4 = FUN_0005a358();
            *piVar6 = iVar4;
            if (iVar4 == 0) goto switchD_0005c04a_caseD_5;
          }
          else if (piVar6[5] <= *(int *)(*piVar6 + 4)) goto LAB_0005c0da;
          iVar4 = *piVar6;
          break;
        }
LAB_0005c0da:
        xmlXPathFreeNodeSet();
      }
      else {
        *param_2 = 9;
        FUN_0005b688();
      }
      param_2[1] = 0;
    }
LAB_0005c06c:
    if (piVar6[4] == 0) {
      iVar4 = FUN_0005a358();
      piVar6[4] = iVar4;
      if (iVar4 == 0) goto switchD_0005c04a_caseD_5;
    }
    else if (piVar6[9] <= *(int *)(piVar6[4] + 4)) goto switchD_0005c04a_caseD_5;
    iVar4 = piVar6[4];
    break;
  case 2:
    if (piVar6[2] == 0) {
      iVar4 = FUN_0005a358();
      piVar6[2] = iVar4;
      if (iVar4 == 0) goto switchD_0005c04a_caseD_5;
    }
    else if (piVar6[7] <= *(int *)(piVar6[2] + 4)) goto LAB_0005c06c;
    iVar4 = piVar6[2];
    break;
  case 3:
    if (piVar6[3] == 0) {
      iVar4 = FUN_0005a358();
      piVar6[3] = iVar4;
      if (iVar4 == 0) goto switchD_0005c04a_caseD_5;
    }
    else if (piVar6[8] <= *(int *)(piVar6[3] + 4)) goto LAB_0005c06c;
    iVar4 = piVar6[3];
    break;
  case 4:
    if (param_2[6] != 0) {
      (*xmlFree)();
    }
    if (piVar6[1] == 0) {
      iVar4 = FUN_0005a358();
      piVar6[1] = iVar4;
      if (iVar4 == 0) goto switchD_0005c04a_caseD_5;
    }
    else if (piVar6[6] <= *(int *)(piVar6[1] + 4)) goto LAB_0005c06c;
    iVar4 = piVar6[1];
    break;
  default:
    goto switchD_0005c04a_caseD_5;
  case 7:
    if (param_2[7] != 0) {
      xmlXPtrFreeLocationSet();
    }
    goto switchD_0005c04a_caseD_5;
  }
  iVar4 = FUN_00059ba4(iVar4,param_2,0);
  if (iVar4 != -1) {
    piVar6 = (int *)param_2[1];
    if (piVar6 == (int *)0x0) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *param_2 = 0;
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      param_2[4] = 0;
      param_2[5] = uVar1;
      param_2[6] = uVar2;
      param_2[7] = uVar3;
      param_2[8] = 0;
      param_2[9] = uVar1;
      param_2[10] = uVar2;
      param_2[0xb] = uVar3;
    }
    else {
      if (*piVar6 < 2) {
        if (((*piVar6 == 1) && (*(int *)piVar6[2] != 0)) &&
           (*(int *)(*(int *)piVar6[2] + 4) == 0x12)) {
          xmlXPathNodeSetFreeNs();
        }
      }
      else {
        iVar4 = 0;
        do {
          iVar5 = *(int *)(piVar6[2] + iVar4 * 4);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0x12)) {
            xmlXPathNodeSetFreeNs();
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *piVar6);
      }
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *piVar6 = 0;
      *param_2 = 0;
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      param_2[4] = 0;
      param_2[5] = uVar1;
      param_2[6] = uVar2;
      param_2[7] = uVar3;
      param_2[8] = 0;
      param_2[9] = uVar1;
      param_2[10] = uVar2;
      param_2[0xb] = uVar3;
      param_2[1] = piVar6;
    }
    return;
  }
switchD_0005c04a_caseD_5:
  if (param_2[1] != 0) {
    xmlXPathFreeNodeSet();
  }
  (*xmlFree)(param_2);
  return;
}
