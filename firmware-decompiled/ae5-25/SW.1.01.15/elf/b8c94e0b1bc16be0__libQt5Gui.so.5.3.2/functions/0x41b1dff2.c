// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1de28，操作全局量 LAB_41b1e020，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b1dff2
// 地址：0x41b1dff2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1dff2(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;

  uVar1 = *param_2;
  uVar4 = param_2[1];
  uVar6 = param_2[2];
  uVar9 = param_2[3];
  uVar2 = param_2[4];
  uVar5 = param_2[5];
  uVar7 = param_2[6];
  puVar11 = (uint *)*param_1;
  uVar8 = puVar11[2] & 0x7fffffff;
  uVar3 = puVar11[1] + 1;
  if (*puVar11 < 2) {
    if (uVar3 <= uVar8) goto LAB_41b1e020;
    uVar10 = 8;
  }
  else if (uVar8 < uVar3) {
    uVar10 = 8;
  }
  else {
    uVar10 = 0;
  }
  if (uVar8 < uVar3) {
    uVar8 = uVar3;
  }
  FUN_41b1de28(param_1,puVar11[1],uVar8,uVar10);
LAB_41b1e020:
  iVar13 = *param_1;
  iVar14 = *(int *)(iVar13 + 4);
  puVar12 = (undefined4 *)(iVar14 * 0x1c + iVar13 + *(int *)(iVar13 + 0xc));
  *puVar12 = uVar1;
  puVar12[1] = uVar4;
  puVar12[2] = uVar6;
  puVar12[3] = uVar9;
  puVar12[4] = uVar2;
  puVar12[5] = uVar5;
  puVar12[6] = uVar7;
  *(int *)(iVar13 + 4) = iVar14 + 1;
  return;
}
