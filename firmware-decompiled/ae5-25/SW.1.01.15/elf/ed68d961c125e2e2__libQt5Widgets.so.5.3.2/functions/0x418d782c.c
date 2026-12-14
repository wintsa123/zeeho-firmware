// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41878700，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d782c
// 地址：0x418d782c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d782c(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar2 = *param_1;
  iVar8 = 0;
  while( true ) {
    if (*(int *)(iVar2 + 4) <= iVar8) {
      return 0;
    }
    iVar5 = *(int *)(iVar2 + 0xc);
    iVar9 = iVar8 * 0x24 + iVar5 + iVar2;
    if (*(char *)(iVar9 + 0x11) == '\0') break;
    iVar8 = iVar8 + 1;
  }
  iVar8 = *(int *)(iVar9 + 0x1c);
  if (iVar8 == -1) {
    return 0;
  }
  if (param_3 < 1) {
    iVar7 = 0;
    if (param_3 != 0) {
      iVar7 = param_2 * 0x24 + iVar5 + iVar2;
      iVar5 = 0;
      iVar3 = param_2 + 1;
      for (iVar9 = iVar3; iVar9 < *(int *)(iVar2 + 4); iVar9 = iVar9 + 1) {
        if (*(char *)(iVar7 + 0x35) == '\0') {
          if (*(int *)(iVar7 + 0x2c) == 0x7ffff) {
            iVar5 = 0x7ffff;
            break;
          }
          iVar5 = iVar5 + (*(int *)(iVar7 + 0x2c) - *(int *)(iVar7 + 0x44));
        }
        iVar7 = iVar7 + 0x24;
      }
      iVar2 = 0;
      if (-iVar5 != param_3 && iVar5 <= -param_3) {
        param_3 = -iVar5;
      }
      for (; (-iVar2 != param_3 && iVar2 <= -param_3 && (-1 < param_2)); param_2 = param_2 + -1) {
        iVar5 = FUN_41878700(param_1,param_2);
        if (*(char *)(iVar5 + 0x11) == '\0') {
          iVar9 = *(int *)(iVar5 + 0x20);
          iVar7 = iVar9 - (-param_3 - iVar2);
          if (iVar7 < *(int *)(iVar5 + 0xc)) {
            iVar7 = *(int *)(iVar5 + 0xc);
          }
          *(int *)(iVar5 + 0x20) = iVar7;
          iVar9 = iVar9 - iVar7;
        }
        else {
          iVar9 = 0;
        }
        iVar2 = iVar2 + iVar9;
      }
      iVar7 = -iVar2;
      iVar5 = 0;
      for (; (iVar5 < iVar2 && (iVar3 < *(int *)(*param_1 + 4))); iVar3 = iVar3 + 1) {
        iVar9 = FUN_41878700(param_1,iVar3);
        if (*(char *)(iVar9 + 0x11) == '\0') {
          iVar4 = *(int *)(iVar9 + 0x20);
          iVar6 = (iVar2 - iVar5) + iVar4;
          if (*(int *)(iVar9 + 8) <= iVar6) {
            iVar6 = *(int *)(iVar9 + 8);
          }
          *(int *)(iVar9 + 0x20) = iVar6;
          iVar6 = iVar6 - iVar4;
        }
        else {
          iVar6 = 0;
        }
        iVar5 = iVar5 + iVar6;
      }
    }
  }
  else {
    iVar5 = iVar5 + iVar2;
    iVar9 = 0;
    for (iVar2 = 0; iVar2 <= param_2; iVar2 = iVar2 + 1) {
      if (*(char *)(iVar5 + 0x11) == '\0') {
        if (*(int *)(iVar5 + 8) == 0x7ffff) {
          iVar9 = 0x7ffff;
          break;
        }
        iVar9 = iVar9 + (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 0x20));
      }
      iVar5 = iVar5 + 0x24;
    }
    if (param_3 <= iVar9) {
      iVar9 = param_3;
    }
    iVar7 = 0;
    iVar2 = param_2;
    while ((iVar2 = iVar2 + 1, iVar7 < iVar9 && (iVar2 < *(int *)(*param_1 + 4)))) {
      iVar5 = FUN_41878700(param_1,iVar2);
      if (*(char *)(iVar5 + 0x11) == '\0') {
        iVar3 = *(int *)(iVar5 + 0x20);
        iVar6 = iVar3 - (iVar9 - iVar7);
        if (iVar6 < *(int *)(iVar5 + 0xc)) {
          iVar6 = *(int *)(iVar5 + 0xc);
        }
        *(int *)(iVar5 + 0x20) = iVar6;
        iVar3 = iVar3 - iVar6;
      }
      else {
        iVar3 = 0;
      }
      iVar7 = iVar7 + iVar3;
    }
    iVar2 = 0;
    for (; (iVar2 < iVar7 && (-1 < param_2)); param_2 = param_2 + -1) {
      iVar5 = FUN_41878700(param_1,param_2);
      if (*(char *)(iVar5 + 0x11) == '\0') {
        iVar3 = *(int *)(iVar5 + 0x20);
        iVar9 = (iVar7 - iVar2) + iVar3;
        if (*(int *)(iVar5 + 8) <= iVar9) {
          iVar9 = *(int *)(iVar5 + 8);
        }
        *(int *)(iVar5 + 0x20) = iVar9;
        iVar9 = iVar9 - iVar3;
      }
      else {
        iVar9 = 0;
      }
      iVar2 = iVar2 + iVar9;
    }
  }
  bVar1 = true;
  for (iVar2 = 0; iVar2 < *(int *)(*param_1 + 4); iVar2 = iVar2 + 1) {
    iVar5 = FUN_41878700(param_1,iVar2);
    if (*(char *)(iVar5 + 0x11) == '\0') {
      if (!bVar1) {
        iVar8 = iVar8 + param_4;
      }
      bVar1 = false;
      *(int *)(iVar5 + 0x1c) = iVar8;
      iVar8 = iVar8 + *(int *)(iVar5 + 0x20);
    }
    else {
      iVar9 = param_4;
      if (bVar1) {
        iVar9 = 0;
      }
      *(int *)(iVar5 + 0x1c) = iVar9 + iVar8;
    }
  }
  return iVar7;
}
