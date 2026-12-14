// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b795c、FUN_418b78f2，操作全局量 LAB_418b7b10，根据条件分支处理，包含循环遍历。
// 名称：FUN_418b7aee
// 地址：0x418b7aee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b7aee(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  puVar3 = (uint *)*param_1;
  uVar7 = *(int *)(*param_2 + 4) + puVar3[1];
  uVar1 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar7 <= uVar1) goto LAB_418b7b10;
    uVar5 = 8;
  }
  else if (uVar1 < uVar7) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar1 < uVar7) {
    uVar1 = uVar7;
  }
  FUN_418b795c(param_1,puVar3[1],uVar1,uVar5);
LAB_418b7b10:
  iVar8 = *param_1;
  if ((*(uint *)(iVar8 + 8) & 0x7fffffff) != 0) {
    iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + uVar7 * 0x20;
    iVar4 = *param_2;
    iVar2 = *(int *)(iVar4 + 0xc);
    iVar6 = iVar2 + *(int *)(iVar4 + 4) * 0x20 + iVar4;
    while (iVar6 != iVar4 + iVar2) {
      iVar6 = iVar6 + -0x20;
      iVar8 = iVar8 + -0x20;
      FUN_418b78f2(iVar8,iVar6);
    }
    *(uint *)(*param_1 + 4) = uVar7;
  }
  return param_1;
}
