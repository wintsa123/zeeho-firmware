// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af5430，操作全局量 LAB_41b22ad0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b22ab0
// 地址：0x41b22ab0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b22ab0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;

  puVar6 = (uint *)*param_1;
  uVar9 = *(int *)(*param_2 + 4) + puVar6[1];
  uVar3 = puVar6[2] & 0x7fffffff;
  if (*puVar6 < 2) {
    if (uVar9 <= uVar3) goto LAB_41b22ad0;
    uVar8 = 8;
  }
  else if (uVar3 < uVar9) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar3 < uVar9) {
    uVar3 = uVar9;
  }
  FUN_41af5430(param_1,puVar6[1],uVar3,uVar8);
LAB_41b22ad0:
  iVar1 = *param_1;
  if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
    iVar4 = *param_2;
    iVar2 = *(int *)(iVar4 + 0xc);
    puVar7 = (undefined4 *)(iVar2 + *(int *)(iVar4 + 4) * 4 + iVar4);
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0xc) + uVar9 * 4 + iVar1);
    while (puVar7 != (undefined4 *)(iVar2 + iVar4)) {
      puVar7 = puVar7 + -1;
      puVar5 = puVar5 + -1;
      *puVar5 = *puVar7;
    }
    *(uint *)(iVar1 + 4) = uVar9;
  }
  return param_1;
}
