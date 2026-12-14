// 功能：实现 xmlShellDu：处理相关业务逻辑；调用 fputs、fprintf，使用字符串 "/ "，并访问全局量 LAB_00058270，根据条件分支处理。
// 名称：xmlShellDu
// 地址：0x58250
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellDu(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  iVar3 = 0;
  iVar2 = param_3;
LAB_00058270:
  if ((*(uint *)(iVar2 + 4) & 0xfffffffb) == 9) {
    fputs("/\n",*(FILE **)(param_1 + 0x14));
  }
  else if (*(uint *)(iVar2 + 4) == 1) {
    for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
      fputs("  ",*(FILE **)(param_1 + 0x14));
    }
    fprintf(*(FILE **)(param_1 + 0x14),"%s\n",*(char **)(iVar2 + 8));
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if ((*(uint *)(iVar2 + 4) & 0xfffffffb) == 9) {
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if ((iVar1 == 0) || (*(uint *)(iVar2 + 4) == 5)) {
    if (param_3 == iVar2) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 0x18);
    if (iVar1 == 0) {
      do {
        iVar1 = *(int *)(iVar2 + 0x14);
        if (iVar1 == 0) {
LAB_000582e0:
          iVar1 = *(int *)(iVar2 + 0x18);
          if (iVar1 != 0) goto code_r0x000582e4;
        }
        else {
          iVar3 = iVar3 + -1;
          if (param_3 != iVar1) {
            iVar2 = iVar1;
            goto LAB_000582e0;
          }
          iVar2 = param_3;
        }
        if (*(int *)(iVar2 + 0x14) == 0) {
          return 0;
        }
        if (param_3 == iVar2) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    iVar3 = iVar3 + 1;
  }
  goto LAB_000582c4;
code_r0x000582e4:
  if (param_3 == iVar1) {
    return 0;
  }
LAB_000582c4:
  iVar2 = iVar1;
  goto LAB_00058270;
}
