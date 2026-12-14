// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1e348，操作全局量 LAB_41b22904，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b228d2
// 地址：0x41b228d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b228d2(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;

  uVar1 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_2[2];
  uVar12 = param_2[3];
  uVar2 = param_2[4];
  uVar6 = param_2[5];
  uVar9 = param_2[6];
  uVar13 = param_2[7];
  uVar3 = param_2[8];
  uVar7 = param_2[9];
  uVar10 = param_2[10];
  puVar15 = (uint *)*param_1;
  uVar11 = puVar15[2] & 0x7fffffff;
  uVar4 = puVar15[1] + 1;
  if (*puVar15 < 2) {
    if (uVar4 <= uVar11) goto LAB_41b22904;
    uVar14 = 8;
  }
  else if (uVar11 < uVar4) {
    uVar14 = 8;
  }
  else {
    uVar14 = 0;
  }
  if (uVar11 < uVar4) {
    uVar11 = uVar4;
  }
  FUN_41b1e348(param_1,puVar15[1],uVar11,uVar14);
LAB_41b22904:
  iVar17 = *param_1;
  iVar18 = *(int *)(iVar17 + 4);
  puVar16 = (undefined4 *)(iVar18 * 0x2c + iVar17 + *(int *)(iVar17 + 0xc));
  *puVar16 = uVar1;
  puVar16[1] = uVar5;
  puVar16[2] = uVar8;
  puVar16[3] = uVar12;
  puVar16[4] = uVar2;
  puVar16[5] = uVar6;
  puVar16[6] = uVar9;
  puVar16[7] = uVar13;
  puVar16[8] = uVar3;
  puVar16[9] = uVar7;
  puVar16[10] = uVar10;
  *(int *)(iVar17 + 4) = iVar18 + 1;
  return;
}
