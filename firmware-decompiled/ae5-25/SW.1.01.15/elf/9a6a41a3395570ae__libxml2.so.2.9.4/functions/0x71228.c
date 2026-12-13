// 功能：功能未能确认；可见对 valuePush、__xmlGenericError 的调用。
// 名称：FUN_00071228
// 地址：0x71228
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00071228(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int local_14;

  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x20), iVar4 == 0)) {
    return -1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar4 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 8) = 0xf;
      FUN_000672d0(*(undefined4 *)(param_1 + 0xc),"creating evaluation context\n");
      (*xmlFree)(param_1);
    }
    iVar4 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 10;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar3 = *(int *)(iVar4 + 0x18);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x18);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (-1 < iVar3) {
      if (param_2 == 0) {
        iVar1 = *(int *)(param_1 + 8);
        goto joined_r0x0007127e;
      }
LAB_00071258:
      iVar4 = FUN_00070100(param_1,iVar3 * 0x28 + *(int *)(iVar4 + 8),0);
      return iVar4;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    if (param_2 == 0) {
      local_14 = param_2;
      if (iVar1 != 0) {
        iVar4 = FUN_0006ae34(iVar1,iVar3,&local_14,0);
        if (iVar4 == -1) {
          if (local_14 != 0) {
            FUN_0006ab20(*(undefined4 *)(param_1 + 0xc));
          }
        }
        else if (local_14 != 0) {
          valuePush(param_1);
          return 0;
        }
        iVar4 = *(int *)(param_1 + 0x20);
      }
      iVar3 = *(int *)(iVar4 + 0xc);
      if (-1 < iVar3) {
        iVar1 = *(int *)(param_1 + 8);
joined_r0x0007127e:
        if (iVar1 == 0) {
          FUN_0006f1ac(param_1,iVar3 * 0x28 + *(int *)(iVar4 + 8));
          return 0;
        }
        return 0;
      }
    }
    else {
      if (iVar1 != 0) {
        iVar4 = FUN_0006ae34(iVar1,iVar3,0,1);
        if (iVar4 != -1) {
          return iVar4;
        }
        iVar4 = *(int *)(param_1 + 0x20);
      }
      iVar3 = *(int *)(iVar4 + 0xc);
      if (-1 < iVar3) goto LAB_00071258;
    }
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"xmlXPathRunEval: last is less than zero\n");
  return -1;
}
