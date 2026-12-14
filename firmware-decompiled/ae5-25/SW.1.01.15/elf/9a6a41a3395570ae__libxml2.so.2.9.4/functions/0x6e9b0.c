// 功能：实现 xmlXPathNextPreceding：处理相关业务逻辑；操作全局量 LAB_0006e9cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNextPreceding
// 地址：0x6e9b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextPreceding(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    if (param_2 == 0) {
      param_2 = piVar2[1];
      if (*(int *)(param_2 + 4) == 0x12) {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 2) {
        return *(int *)(param_2 + 0x14);
      }
    }
    else if (*(int *)(param_2 + 4) == 0x12) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0x1c);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) != 0xe) {
LAB_0006e9cc:
        do {
          iVar4 = iVar3;
          iVar3 = *(int *)(iVar4 + 0x10);
        } while (iVar3 != 0);
        return iVar4;
      }
      param_2 = iVar3;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        iVar3 = *(int *)(iVar3 + 0x1c);
        goto LAB_0006e9cc;
      }
    }
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(*piVar2 + 0xc) != iVar3) {
      iVar4 = piVar2[1];
      if (iVar4 == 0) {
        return iVar3;
      }
      if (*(int *)(iVar4 + 4) == 0x12) {
        return iVar3;
      }
      if (*(int *)(iVar3 + 4) == 0x12) {
        return iVar3;
      }
      while( true ) {
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != *(int *)(iVar4 + 0x20)) {
          return iVar3;
        }
        if (iVar3 == iVar1) {
          iVar1 = *(int *)(iVar3 + 0x1c);
          iVar4 = iVar3;
        }
        else {
          if (iVar4 == iVar1) {
            return iVar3;
          }
          do {
            iVar4 = *(int *)(iVar4 + 0x14);
            if (iVar4 == 0) {
              return iVar3;
            }
          } while (iVar3 != iVar4);
          iVar1 = *(int *)(iVar4 + 0x1c);
        }
        if (iVar1 != 0) {
          do {
            iVar3 = iVar1;
            iVar1 = *(int *)(iVar3 + 0x10);
          } while (iVar1 != 0);
          return iVar3;
        }
        iVar3 = *(int *)(iVar4 + 0x14);
        if (iVar3 == 0) {
          return 0;
        }
        if (*(int *)(*piVar2 + 0xc) == iVar3) break;
        iVar4 = piVar2[1];
        if (iVar4 == 0) {
          return iVar3;
        }
        if (*(int *)(iVar4 + 4) == 0x12) {
          return iVar3;
        }
        if (*(int *)(iVar3 + 4) == 0x12) {
          return iVar3;
        }
      }
      return 0;
    }
  }
  return 0;
}
