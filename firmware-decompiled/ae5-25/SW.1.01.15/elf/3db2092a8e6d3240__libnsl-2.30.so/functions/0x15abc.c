// 功能：实现 __nisbind_next：处理相关业务逻辑；调用 strcmp，使用字符串 "inet"，根据条件分支处理，包含循环遍历。
// 名称：__nisbind_next
// 地址：0x15abc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __nisbind_next(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (param_1[8] != 0) {
      (**(code **)(*(int *)(*piVar1 + 0x20) + 0x10))();
      piVar1 = (int *)*param_1;
    }
    (**(code **)(piVar1[1] + 0x10))();
    *param_1 = 0;
  }
  uVar8 = param_1[5];
  uVar10 = param_1[2];
  if (uVar8 < uVar10) {
    iVar4 = param_1[3];
    iVar9 = param_1[1];
    iVar5 = iVar4 * 0x18;
    uVar7 = param_1[4] + 1;
    iVar3 = iVar9 + iVar5;
    uVar6 = *(uint *)(iVar3 + 4);
    if (uVar7 < uVar6) {
      iVar3 = param_1[4] * 0xc + *(int *)(iVar3 + 8);
      do {
        iVar2 = strcmp(*(char **)(iVar3 + 0x10),"inet");
        if ((iVar2 == 0) && (**(char **)(iVar3 + 0x14) == '-')) {
          param_1[4] = uVar7;
          return 0;
        }
        uVar7 = uVar7 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar7 < uVar6);
    }
    param_1[5] = uVar8 + 1;
    uVar8 = iVar4 + 1;
    if (uVar8 < uVar10) {
      param_1[3] = uVar8;
      iVar9 = iVar9 + iVar5 + 0x18;
    }
    else {
      param_1[3] = 0;
    }
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar3 != 0) {
      iVar5 = 0;
      iVar4 = *(int *)(iVar9 + 8);
      do {
        iVar9 = strcmp(*(char **)(iVar4 + 4),"inet");
        if ((iVar9 == 0) && (**(char **)(iVar4 + 8) == '-')) {
          param_1[4] = iVar5;
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar5 != iVar3);
    }
  }
  return 0x28;
}
