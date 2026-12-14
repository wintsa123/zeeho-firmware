// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000ade74、__xmlGenericError、__xmlGenericErrorContext、FUN_000add6c，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000adffa，根据条件分支处理。
// 名称：FUN_000adfbc
// 地址：0xadfbc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000adfbc(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;

  if ((*(int *)(param_2 + 8) != 0) &&
     (iVar1 = xmlStrEqual(*(undefined4 *)(param_3 + 8)), iVar1 == 0)) {
    FUN_000ade74(param_1,0xd,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8),0);
    return 0;
  }
  if (*(char **)(param_2 + 0xc) == (char *)0x0) {
    if (*(int *)(param_3 + 0x24) == 0) goto LAB_000adffa;
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 != 0) goto LAB_000ae068;
    piVar4 = *(int **)(param_2 + 0x28);
  }
  else {
    if (**(char **)(param_2 + 0xc) == '\0') {
      if (*(int *)(param_3 + 0x24) != 0) {
        iVar1 = *(int *)(param_2 + 8);
        if (iVar1 == 0) {
          FUN_000ade74(param_1,0x13,*(undefined4 *)(param_3 + 8),0,0);
          return 0;
        }
LAB_000ae068:
        FUN_000ade74(param_1,0x13,iVar1,0,0);
        return 0;
      }
    }
    else {
      if (*(int *)(param_3 + 0x24) == 0) {
        FUN_000ade74(param_1,0xf,*(undefined4 *)(param_3 + 8),0,0);
        return 0;
      }
      iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_3 + 0x24) + 8));
      if (iVar1 == 0) {
        FUN_000ade74(param_1,0x11,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_2 + 0xc),0);
        return 0;
      }
    }
LAB_000adffa:
    piVar4 = *(int **)(param_2 + 0x28);
  }
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  uVar6 = param_1;
  if (*piVar4 == 2) {
    iVar1 = piVar4[6];
    if (param_1 == 0) {
      if (iVar1 == 0) {
        return 1;
      }
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x1c) = uVar6 | 1;
      if (iVar1 == 0) goto LAB_000ae0e2;
    }
    do {
      iVar2 = FUN_000adfbc(param_1,iVar1,param_3);
      if (iVar2 == 1) {
        if (param_1 == 0) {
          return 0;
        }
        goto LAB_000ae04e;
      }
      if (iVar2 < 0) {
LAB_000ae0e8:
        if (param_1 == 0) {
          return iVar2;
        }
LAB_000ae0ec:
        *(uint *)(param_1 + 0x1c) = uVar6;
        return iVar2;
      }
      iVar1 = *(int *)(iVar1 + 0x20);
    } while (iVar1 != 0);
    if (param_1 == 0) {
      return 1;
    }
LAB_000ae0e2:
    *(uint *)(param_1 + 0x1c) = uVar6;
    return 1;
  }
  if (*piVar4 != 0x11) {
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar3,"Unimplemented block at %s:%d\n","relaxng.c",0x25f1);
    return -1;
  }
  iVar1 = piVar4[10];
  if (param_1 == 0) {
    if (iVar1 == 0) {
      return 0;
    }
LAB_000ae022:
    do {
      iVar2 = FUN_000adfbc(param_1,iVar1,param_3);
      if (iVar2 == 1) {
        if (param_1 == 0) {
          return 1;
        }
        goto LAB_000ae0ec;
      }
      if (iVar2 < 0) goto LAB_000ae0e8;
      iVar1 = *(int *)(iVar1 + 0x20);
    } while (iVar1 != 0);
    if (param_1 == 0) {
      return 0;
    }
    if (iVar2 != 0) {
      if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
        FUN_000add6c(param_1);
      }
      goto LAB_000ae04e;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x1c) = uVar6 | 1;
    if (iVar1 != 0) goto LAB_000ae022;
  }
  if (0 < *(int *)(param_1 + 0x30)) {
    FUN_000ab7f0(param_1,0);
  }
LAB_000ae04e:
  *(uint *)(param_1 + 0x1c) = uVar6;
  return 0;
}
