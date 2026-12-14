// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b6384、FUN_418b50ec，操作全局量 LAB_418b648a，根据条件分支处理，包含循环遍历。
// 名称：FUN_418b6468
// 地址：0x418b6468
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b6468(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;

  puVar3 = (uint *)*param_1;
  uVar6 = *(int *)(*param_2 + 4) + puVar3[1];
  uVar1 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar6 <= uVar1) goto LAB_418b648a;
    uVar5 = 8;
  }
  else if (uVar1 < uVar6) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar1 < uVar6) {
    uVar1 = uVar6;
  }
  FUN_418b6384(param_1,puVar3[1],uVar1,uVar5);
LAB_418b648a:
  iVar2 = *param_1;
  if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
    iVar4 = *param_2;
    iVar8 = *(int *)(iVar4 + 0xc);
    piVar7 = (int *)(iVar8 + *(int *)(iVar4 + 4) * 4 + iVar4);
    piVar9 = (int *)(*(int *)(iVar2 + 0xc) + uVar6 * 4 + -4 + iVar2);
    while (piVar7 != (int *)(iVar8 + iVar4)) {
      piVar7 = piVar7 + -1;
      iVar2 = *piVar7;
      piVar10 = piVar9 + -1;
      *piVar9 = iVar2;
      piVar9 = piVar10;
      if (iVar2 != 0) {
        FUN_418b50ec();
      }
    }
    *(uint *)(*param_1 + 4) = uVar6;
  }
  return param_1;
}
