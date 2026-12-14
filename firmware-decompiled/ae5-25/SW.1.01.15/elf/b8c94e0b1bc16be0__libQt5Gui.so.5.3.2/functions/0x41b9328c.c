// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b747f4，操作全局量 LAB_41b932ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9328c
// 地址：0x41b9328c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b9328c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;

  puVar5 = (uint *)*param_1;
  uVar9 = *(int *)(*param_2 + 4) + puVar5[1];
  uVar3 = puVar5[2] & 0x7fffffff;
  if (*puVar5 < 2) {
    if (uVar9 <= uVar3) goto LAB_41b932ac;
    uVar2 = 8;
  }
  else if (uVar3 < uVar9) {
    uVar2 = 8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < uVar9) {
    uVar3 = uVar9;
  }
  FUN_41b747f4(param_1,puVar5[1],uVar3,uVar2,param_4);
LAB_41b932ac:
  iVar10 = *param_1;
  if ((*(uint *)(iVar10 + 8) & 0x7fffffff) != 0) {
    iVar6 = *param_2;
    iVar1 = *(int *)(iVar6 + 0xc);
    puVar7 = (undefined4 *)(iVar6 + *(int *)(iVar6 + 4) * 0xc + iVar1);
    puVar8 = (undefined4 *)(uVar9 * 0xc + *(int *)(iVar10 + 0xc) + iVar10);
    while ((undefined4 *)(iVar6 + iVar1) != puVar7) {
      uVar2 = puVar7[-2];
      uVar4 = puVar7[-1];
      puVar8[-3] = puVar7[-3];
      puVar8[-2] = uVar2;
      puVar8[-1] = uVar4;
      puVar7 = puVar7 + -3;
      puVar8 = puVar8 + -3;
    }
    *(uint *)(iVar10 + 4) = uVar9;
  }
  return param_1;
}
