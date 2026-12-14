// 功能：实现 xmlXPathCmpNodes：处理相关业务逻辑；操作全局量 LAB_0005b5c2、LAB_0005b4d2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathCmpNodes
// 地址：0x5b48a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathCmpNodes(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0005b5c2:
    uVar1 = 0xfffffffe;
  }
  else {
    if (param_1 == param_2) {
      return 0;
    }
    bVar8 = *(int *)(param_1 + 4) != 2;
    if (bVar8) {
      iVar2 = 0;
      iVar5 = param_1;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar2 = param_1;
    }
    uVar1 = (uint)!bVar8;
    bVar8 = *(int *)(param_2 + 4) == 2;
    if (bVar8) {
      iVar6 = param_2;
      param_2 = *(int *)(param_2 + 0x14);
    }
    else {
      iVar6 = 0;
    }
    uVar4 = (uint)bVar8;
    if (iVar5 == param_2) {
      if (uVar1 != uVar4) {
        if (uVar4 == 1) {
          return 1;
        }
        return 0xffffffff;
      }
      if (uVar1 == 0) {
        return 0;
      }
      for (iVar5 = *(int *)(iVar6 + 0x1c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
        if (iVar2 == iVar5) {
          return uVar1;
        }
      }
    }
    else {
      if (((*(int *)(iVar5 + 4) == 0x12) || (*(int *)(param_2 + 4) == 0x12)) ||
         (*(int *)(param_2 + 0x1c) == iVar5)) {
        return 1;
      }
      if (*(int *)(param_2 + 0x18) != iVar5) {
        if (((*(int *)(iVar5 + 4) == 1) && (*(int *)(param_2 + 4) == 1)) &&
           ((iVar2 = *(int *)(iVar5 + 0x28), iVar2 < 0 &&
            ((iVar6 = *(int *)(param_2 + 0x28), iVar6 < 0 &&
             (*(int *)(iVar5 + 0x20) == *(int *)(param_2 + 0x20))))))) {
          if (iVar6 < iVar2) {
            return 1;
          }
          if (iVar2 < iVar6) goto LAB_0005b4d2;
        }
        iVar6 = 0;
        iVar2 = param_2;
        while (*(int *)(iVar2 + 0x14) != 0) {
          if (iVar5 == iVar2) {
            return 1;
          }
          iVar6 = iVar6 + 1;
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        iVar3 = 0;
        iVar7 = iVar5;
        while (*(int *)(iVar7 + 0x14) != 0) {
          if (param_2 == iVar7) goto LAB_0005b4d2;
          iVar3 = iVar3 + 1;
          iVar7 = *(int *)(iVar7 + 0x14);
        }
        if (iVar2 == iVar7) {
          for (iVar2 = iVar3; iVar6 < iVar2; iVar2 = iVar2 + -1) {
            iVar5 = *(int *)(iVar5 + 0x14);
          }
          if (iVar6 <= iVar3) {
            iVar3 = iVar6;
          }
          for (; iVar3 < iVar6; iVar6 = iVar6 + -1) {
            param_2 = *(int *)(param_2 + 0x14);
          }
LAB_0005b550:
          iVar6 = *(int *)(iVar5 + 0x14);
          iVar2 = *(int *)(param_2 + 0x14);
          if (iVar6 != iVar2) goto LAB_0005b5bc;
          if (*(int *)(param_2 + 0x1c) == iVar5) {
            return 1;
          }
          if (*(int *)(param_2 + 0x18) == iVar5) goto LAB_0005b4d2;
          if ((((*(int *)(iVar5 + 4) == 1) && (*(int *)(param_2 + 4) == 1)) &&
              (iVar2 = *(int *)(iVar5 + 0x28), iVar2 < 0)) &&
             ((iVar6 = *(int *)(param_2 + 0x28), iVar6 < 0 &&
              (*(int *)(iVar5 + 0x20) == *(int *)(param_2 + 0x20))))) {
            if (iVar6 < iVar2) {
              return 1;
            }
            if (iVar2 < iVar6) goto LAB_0005b4d2;
          }
          for (iVar2 = *(int *)(iVar5 + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
            if (param_2 == iVar2) {
              return 1;
            }
          }
          goto LAB_0005b4d2;
        }
        goto LAB_0005b5c2;
      }
    }
LAB_0005b4d2:
    uVar1 = 0xffffffff;
  }
  return uVar1;
LAB_0005b5bc:
  if ((iVar6 == 0) || (param_2 = iVar2, iVar5 = iVar6, iVar2 == 0)) goto LAB_0005b5c2;
  goto LAB_0005b550;
}
