// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrdup、xmlStrcat、xmlGetDtdQAttrDesc、xmlGetNsList，操作全局量 DAT_000b1476、LAB_00042e9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042df0
// 地址：0x42df0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00042df0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 1) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  iVar4 = param_1;
  iVar5 = param_2;
  iVar9 = param_3;
  if (iVar6 != 0) {
    if (param_3 == 0) {
      do {
        if ((*(int *)(iVar6 + 0x24) == 0) &&
           (iVar7 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),param_2), iVar7 != 0)) {
          return iVar6;
        }
        iVar6 = *(int *)(iVar6 + 0x18);
      } while (iVar6 != 0);
    }
    else {
      do {
        if ((*(int *)(iVar6 + 0x24) != 0) &&
           (iVar7 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),param_2), iVar7 != 0)) {
          iVar7 = *(int *)(*(int *)(iVar6 + 0x24) + 8);
          if (param_3 == iVar7) {
            return iVar6;
          }
          iVar7 = xmlStrEqual(iVar7,param_3);
          if (iVar7 != 0) {
            return iVar6;
          }
        }
        iVar6 = *(int *)(iVar6 + 0x18);
      } while (iVar6 != 0);
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    return 0;
  }
  if (*(int *)(iVar6 + 0x2c) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(*(int *)(param_1 + 0x24) + 0xc) == 0)) {
    iVar2 = *(int *)(param_1 + 8);
    iVar7 = 0;
  }
  else {
    uVar1 = xmlStrdup();
    uVar1 = xmlStrcat(uVar1,&DAT_000b1476);
    iVar2 = xmlStrcat(uVar1,*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      return 0;
    }
    iVar7 = iVar2;
  }
  if (param_3 == 0) {
    iVar3 = xmlGetDtdQAttrDesc(*(undefined4 *)(iVar6 + 0x2c),iVar2,param_2,0,iVar4,iVar5,iVar9);
    if (iVar3 == 0) {
      if (*(int *)(iVar6 + 0x30) != 0) {
        iVar3 = xmlGetDtdQAttrDesc(*(int *)(iVar6 + 0x30),iVar2,param_2,0,iVar4,iVar5,iVar9);
        goto LAB_00042e9a;
      }
      iVar3 = 0;
      if (iVar7 == 0) {
        return 0;
      }
    }
    else if (iVar7 == 0) goto LAB_00042eb0;
LAB_00042ea0:
    (*xmlFree)(iVar7);
  }
  else {
    iVar4 = xmlGetNsList(*(undefined4 *)(param_1 + 0x20),param_1);
    if (iVar4 == 0) {
      if (iVar7 == 0) {
        return 0;
      }
      (*xmlFree)(iVar7);
      return 0;
    }
    piVar8 = (int *)(iVar4 + -4);
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar3 = 0;
      if (*piVar8 == 0) break;
      iVar5 = xmlStrEqual(*(undefined4 *)(*piVar8 + 8),param_3);
      if ((iVar5 != 0) &&
         ((iVar3 = xmlGetDtdQAttrDesc(*(undefined4 *)(iVar6 + 0x2c),iVar2,param_2,
                                      *(undefined4 *)(*piVar8 + 0xc)), iVar3 != 0 ||
          ((*(int *)(iVar6 + 0x30) != 0 &&
           (iVar3 = xmlGetDtdQAttrDesc(*(int *)(iVar6 + 0x30),iVar2,param_2,
                                       *(undefined4 *)(*piVar8 + 0xc)), iVar3 != 0)))))) break;
    }
    (*xmlFree)(iVar4);
LAB_00042e9a:
    if (iVar7 != 0) goto LAB_00042ea0;
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_00042eb0:
  if (*(int *)(iVar3 + 0x30) == 0) {
    return 0;
  }
  return iVar3;
}
