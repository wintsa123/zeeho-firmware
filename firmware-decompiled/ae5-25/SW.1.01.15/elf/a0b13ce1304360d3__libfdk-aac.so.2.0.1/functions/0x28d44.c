// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009ee4c、FUN_000a4f00、memcpy、FUN_00028a64、FUN_000a8b30，操作全局量 LAB_00028d9e、LAB_00028dda，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028d44
// 地址：0x28d44
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00028d44(int *param_1,void *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined1 param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int local_30 [3];

  local_30[0] = param_8 << 1;
  iVar2 = FUN_0009ee4c(local_30[0],param_10);
  if (param_1[4] != local_30[0]) {
    local_30[1] = 0;
    FUN_000a4f00(param_1,local_30,local_30 + 1,param_8,iVar2,param_7);
  }
  if (param_7 < 1) {
    iVar9 = 0;
    iVar3 = *param_1;
    piVar7 = (int *)(iVar3 + (param_1[6] + 0x3fffffff) * 4);
LAB_00028d9e:
    iVar5 = param_1[3];
    piVar8 = (int *)(iVar3 + param_1[5] * 4);
    param_1[5] = iVar5 + local_30[0] / 2 + param_1[5];
  }
  else {
    iVar9 = param_1[5];
    memcpy(param_2,(void *)*param_1,iVar9 * 4);
    param_1[5] = 0;
    iVar3 = *param_1;
    piVar7 = (int *)(iVar3 + (param_1[6] + 0x3fffffff) * 4);
    if (param_7 <= iVar9) goto LAB_00028d9e;
    piVar8 = (int *)((int)param_2 + iVar9 * 4);
    iVar5 = param_1[3];
    iVar9 = iVar9 + iVar5 + local_30[0] / 2;
  }
  if (param_1[8] == 0) {
    if (0 < iVar5) {
      iVar3 = 0;
      piVar4 = piVar7;
      piVar6 = piVar8;
      do {
        iVar3 = iVar3 + 1;
        *piVar6 = -*piVar4;
        piVar4 = piVar4 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar3 != iVar5);
      piVar7 = piVar7 + -iVar3;
      piVar8 = piVar8 + iVar3;
    }
LAB_00028dda:
    param_1[3] = 0;
    if (param_3 == 0) goto LAB_00028ea2;
LAB_00028de2:
    FUN_00028a64(piVar8,param_3,param_4,param_8,param_5,param_6,param_9);
  }
  else {
    if (iVar5 < 1) goto LAB_00028dda;
    iVar3 = 0;
    piVar4 = piVar8;
    piVar6 = piVar7;
    do {
      iVar3 = iVar3 + 1;
      *piVar4 = *piVar6;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + -1;
    } while (iVar3 != iVar5);
    piVar7 = piVar7 + -iVar3;
    piVar8 = piVar8 + iVar3;
    param_1[3] = 0;
    if (param_3 != 0) goto LAB_00028de2;
LAB_00028ea2:
    FUN_000a8b30(piVar8,param_8 << 2);
  }
  iVar3 = local_30[0] / 2;
  if (param_1[8] == 0) {
    if (local_30[0] < 2) goto LAB_00028f16;
    iVar5 = 0;
    piVar4 = piVar8;
    do {
      iVar1 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      *piVar4 = *piVar4 + (int)((ulonglong)((longlong)*piVar7 * (longlong)*(short *)(iVar2 + iVar1))
                               >> 0x10) * -2;
      piVar7 = piVar7 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar3);
LAB_00028e2e:
    iVar3 = iVar3 << 2;
    if (local_30[0] < 2) {
      iVar3 = 4;
    }
    if (param_1[9] == 0) goto LAB_00028e68;
    piVar7 = (int *)(param_1[9] + -4);
    iVar2 = 0;
    piVar8 = (int *)((int)piVar8 + (local_30[0] / 2) * -4 + -4 + iVar3);
    do {
      piVar8 = piVar8 + 1;
      iVar2 = iVar2 + 1;
      piVar7 = piVar7 + 1;
      *piVar8 = *piVar8 + *piVar7;
    } while (iVar2 < local_30[0] / 2);
  }
  else {
    if (1 < local_30[0]) {
      iVar5 = 0;
      piVar4 = piVar8;
      do {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *piVar4 = *piVar4 + (int)((ulonglong)
                                  ((longlong)*piVar7 * (longlong)*(short *)(iVar2 + iVar1)) >> 0x10)
                            * 2;
        piVar7 = piVar7 + -1;
        piVar4 = piVar4 + 1;
      } while (iVar5 < iVar3);
      goto LAB_00028e2e;
    }
LAB_00028f16:
    if (param_1[9] == 0) goto LAB_00028e68;
  }
  param_1[9] = 0;
LAB_00028e68:
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[8] = param_1[7];
  return iVar9;
}
