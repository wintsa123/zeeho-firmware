// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b30298，操作全局量 LAB_41b303bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b30390
// 地址：0x41b30390
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b30390(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;

  uVar1 = *param_2;
  uVar4 = param_2[1];
  uVar6 = param_2[2];
  uVar8 = param_2[3];
  uVar2 = param_2[4];
  uVar5 = param_2[5];
  puVar10 = (uint *)*param_1;
  uVar7 = puVar10[2] & 0x7fffffff;
  uVar3 = puVar10[1] + 1;
  if (*puVar10 < 2) {
    if (uVar3 <= uVar7) goto LAB_41b303bc;
    uVar9 = 8;
  }
  else if (uVar7 < uVar3) {
    uVar9 = 8;
  }
  else {
    uVar9 = 0;
  }
  if (uVar7 < uVar3) {
    uVar7 = uVar3;
  }
  FUN_41b30298(param_1,puVar10[1],uVar7,uVar9);
LAB_41b303bc:
  iVar12 = *param_1;
  iVar13 = *(int *)(iVar12 + 4);
  puVar11 = (undefined4 *)(iVar13 * 0x18 + iVar12 + *(int *)(iVar12 + 0xc));
  *puVar11 = uVar1;
  puVar11[1] = uVar4;
  puVar11[2] = uVar6;
  puVar11[3] = uVar8;
  puVar11[4] = uVar2;
  puVar11[5] = uVar5;
  *(int *)(iVar12 + 4) = iVar13 + 1;
  return;
}
