// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b22b20，操作全局量 LAB_41b22c48，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b22c28
// 地址：0x41b22c28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b22c28(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;

  puVar5 = (uint *)*param_1;
  uVar8 = *(int *)(*param_2 + 4) + puVar5[1];
  uVar3 = puVar5[2] & 0x7fffffff;
  if (*puVar5 < 2) {
    if (uVar8 <= uVar3) goto LAB_41b22c48;
    uVar2 = 8;
  }
  else if (uVar3 < uVar8) {
    uVar2 = 8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < uVar8) {
    uVar3 = uVar8;
  }
  FUN_41b22b20(param_1,puVar5[1],uVar3,uVar2,param_4);
LAB_41b22c48:
  iVar9 = *param_1;
  if ((*(uint *)(iVar9 + 8) & 0x7fffffff) != 0) {
    iVar6 = *param_2;
    iVar1 = *(int *)(iVar6 + 0xc);
    puVar4 = (undefined4 *)(*(int *)(iVar9 + 0xc) + uVar8 * 8 + iVar9);
    puVar7 = (undefined4 *)(iVar6 + iVar1 + *(int *)(iVar6 + 4) * 8);
    while ((undefined4 *)(iVar6 + iVar1) != puVar7) {
      uVar2 = puVar7[-1];
      puVar4[-2] = puVar7[-2];
      puVar4[-1] = uVar2;
      puVar4 = puVar4 + -2;
      puVar7 = puVar7 + -2;
    }
    *(uint *)(iVar9 + 4) = uVar8;
  }
  return param_1;
}
