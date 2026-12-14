// 功能：实现 xmlXPathCmpNodes：处理相关业务逻辑；操作全局量 LAB_00069b14、LAB_00069abe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathCmpNodes
// 地址：0x69a1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCmpNodes(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  if (param_1 == 0 || param_2 == 0) {
    return 0xfffffffe;
  }
  if (param_1 == param_2) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 2) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_2 + 4) == 2) {
      iVar1 = *(int *)(param_2 + 0x14);
      if (iVar2 == iVar1) {
        iVar3 = *(int *)(param_2 + 0x1c);
        while( true ) {
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          if (param_1 == iVar3) break;
          iVar3 = *(int *)(iVar3 + 0x1c);
        }
        return 1;
      }
      goto LAB_00069b14;
    }
    if (param_2 == iVar2) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(iVar2 + 4);
  }
  else {
    iVar2 = param_1;
    if (*(int *)(param_2 + 4) == 2) {
      iVar1 = *(int *)(param_2 + 0x14);
      if (param_1 == iVar1) {
        return 1;
      }
LAB_00069b14:
      iVar3 = *(int *)(iVar2 + 4);
      param_2 = iVar1;
    }
  }
  if ((iVar3 == 0x12) || (*(int *)(param_2 + 4) == 0x12)) {
    return 1;
  }
  if (*(int *)(param_2 + 0x1c) == iVar2) {
    return 1;
  }
  if (*(int *)(param_2 + 0x18) == iVar2) {
    return 0xffffffff;
  }
  if ((((*(int *)(param_2 + 4) == 1 && iVar3 == 1) && (iVar3 = *(int *)(iVar2 + 0x28), iVar3 < 0))
      && (iVar1 = *(int *)(param_2 + 0x28), iVar1 < 0)) &&
     (*(int *)(iVar2 + 0x20) == *(int *)(param_2 + 0x20))) {
    if (iVar1 < iVar3) {
      return 1;
    }
    if (iVar3 < iVar1) {
      return 0xffffffff;
    }
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 == 0) {
    iVar7 = *(int *)(iVar2 + 0x14);
    if (iVar7 == 0) {
      if (param_2 != iVar2) {
        return 0xfffffffe;
      }
      iVar3 = 0;
      iVar2 = param_2;
      goto LAB_00069abe;
    }
    if (param_2 == iVar2) {
      return 0xffffffff;
    }
    iVar1 = 0;
    iVar4 = param_2;
LAB_00069a84:
    iVar5 = 0;
    iVar6 = iVar7;
    while( true ) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar6 + 0x14) == 0) break;
      bVar8 = param_2 == iVar6;
      iVar6 = *(int *)(iVar6 + 0x14);
      if (bVar8) {
        return 0xffffffff;
      }
    }
    if (iVar4 != iVar6) {
      return 0xfffffffe;
    }
    if (iVar1 < iVar5) {
      while( true ) {
        iVar2 = iVar7;
        iVar5 = iVar5 + -1;
        if (iVar5 == iVar1) break;
        iVar7 = *(int *)(iVar2 + 0x14);
      }
    }
    else if (iVar5 < iVar1) goto LAB_00069b9e;
  }
  else {
    if (param_2 == iVar2) {
      return 1;
    }
    iVar1 = 0;
    iVar4 = iVar3;
    while( true ) {
      iVar1 = iVar1 + 1;
      if (*(int *)(iVar4 + 0x14) == 0) break;
      bVar8 = iVar2 == iVar4;
      iVar4 = *(int *)(iVar4 + 0x14);
      if (bVar8) {
        return 1;
      }
    }
    iVar7 = *(int *)(iVar2 + 0x14);
    if (iVar7 != 0) goto LAB_00069a84;
    if (iVar2 != iVar4) {
      return 0xfffffffe;
    }
    iVar5 = 0;
LAB_00069b9e:
    while( true ) {
      param_2 = iVar3;
      iVar1 = iVar1 + -1;
      if (iVar1 == iVar5) break;
      iVar3 = *(int *)(param_2 + 0x14);
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
LAB_00069abe:
  while( true ) {
    iVar4 = iVar3;
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 == iVar4) break;
    if (iVar4 == 0 || iVar1 == 0) {
      return 0xfffffffe;
    }
    iVar3 = *(int *)(iVar4 + 0x14);
    param_2 = iVar4;
    iVar2 = iVar1;
  }
  if (*(int *)(param_2 + 0x1c) == iVar2) {
    return 1;
  }
  if (*(int *)(param_2 + 0x18) != iVar2) {
    if (((*(int *)(iVar2 + 4) == 1) && (*(int *)(param_2 + 4) == 1)) &&
       ((iVar3 = *(int *)(iVar2 + 0x28), iVar3 < 0 &&
        ((iVar1 = *(int *)(param_2 + 0x28), iVar1 < 0 &&
         (*(int *)(iVar2 + 0x20) == *(int *)(param_2 + 0x20))))))) {
      if (iVar1 < iVar3) {
        return 1;
      }
      if (iVar3 < iVar1) {
        return 0xffffffff;
      }
    }
    for (iVar3 = *(int *)(iVar2 + 0x18); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      if (param_2 == iVar3) {
        return 1;
      }
    }
  }
  return 0xffffffff;
}
