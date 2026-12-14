// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2，操作全局量 LAB_0009a05e、LAB_0009a0be，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a040
// 地址：0x9a040
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0009a040(undefined4 param_1,int *param_2,int *param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  iVar9 = 0;
  while (param_4 != 0) {
    if (*(int *)(param_4 + iVar9 * 4) < 0) {
      iVar5 = 0;
      goto LAB_0009a05e;
    }
    iVar9 = iVar9 + 1;
  }
  iVar5 = 0;
LAB_0009a05e:
  for (; -1 < param_2[iVar5 * 8]; iVar5 = iVar5 + 1) {
  }
  for (iVar3 = 0; -1 < param_3[iVar3 * 8]; iVar3 = iVar3 + 1) {
  }
  piVar1 = (int *)FUN_0009bdc2(param_1,0,0,1,(iVar5 + iVar3 + 1) * 0x20);
  if (piVar1 == (int *)0x0) {
LAB_0009a0be:
    piVar1 = (int *)0x0;
  }
  else {
    iVar5 = 0;
    piVar8 = piVar1;
    for (; -1 < *param_2; param_2 = param_2 + 8) {
      *piVar8 = *param_2;
      piVar8[1] = param_2[1];
      piVar8[2] = param_2[2];
      piVar8[4] = param_2[4] | param_5;
      piVar8[5] = param_2[5];
      piVar8[6] = param_2[6];
      piVar8[7] = param_2[7];
      if (param_2[3] == 0) {
        if (param_4 != 0) {
          iVar3 = 0;
          goto LAB_0009a104;
        }
        piVar8[3] = 0;
      }
      else {
        for (iVar3 = 0; -1 < *(int *)(param_2[3] + iVar3 * 4); iVar3 = iVar3 + 1) {
        }
LAB_0009a104:
        iVar2 = FUN_0009bdc2(param_1,0,0,0,(iVar3 + iVar9 + 1) * 4);
        if (iVar2 == 0) goto LAB_0009a0be;
        for (iVar6 = 0; iVar3 != iVar6; iVar6 = iVar6 + 1) {
          *(undefined4 *)(iVar2 + iVar6 * 4) = *(undefined4 *)(param_2[3] + iVar6 * 4);
        }
        puVar4 = (undefined4 *)(iVar6 * 4 + iVar2);
        for (iVar7 = 0; iVar7 != iVar9; iVar7 = iVar7 + 1) {
          *puVar4 = *(undefined4 *)(param_4 + iVar7 * 4);
          puVar4 = puVar4 + 1;
        }
        *(undefined4 *)(iVar2 + (iVar3 + iVar9) * 4) = 0xffffffff;
        piVar8[3] = iVar2;
      }
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 8;
    }
    piVar8 = piVar1 + iVar5 * 8;
    for (; -1 < *param_3; param_3 = param_3 + 8) {
      *piVar8 = *param_3;
      iVar9 = param_3[3];
      piVar8[1] = param_3[1];
      piVar8[2] = param_3[2];
      piVar8[4] = param_3[4];
      piVar8[5] = param_3[5];
      piVar8[6] = param_3[6];
      piVar8[7] = param_3[7];
      if (iVar9 == 0) {
        piVar8[3] = 0;
      }
      else {
        iVar5 = 0;
        do {
          iVar3 = iVar5;
          iVar5 = iVar3 + 1;
        } while (-1 < *(int *)(iVar9 + iVar3 * 4));
        iVar9 = FUN_0009bdc2(param_1,0,0,0,(iVar3 + 1) * 4);
        if (iVar9 == 0) goto LAB_0009a0be;
        for (iVar5 = 0; iVar3 != iVar5; iVar5 = iVar5 + 1) {
          *(undefined4 *)(iVar9 + iVar5 * 4) = *(undefined4 *)(param_3[3] + iVar5 * 4);
        }
        *(undefined4 *)(iVar9 + iVar3 * 4) = 0xffffffff;
        piVar8[3] = iVar9;
      }
      piVar8 = piVar8 + 8;
    }
    *piVar8 = -1;
  }
  return piVar1;
}
