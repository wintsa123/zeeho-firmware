// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1ffffffe、0xffffffff。
// 名称：FUN_0001efcc
// 地址：0x1efcc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001efcc(uint *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;

  uVar11 = param_1[5];
  uVar15 = *param_1;
  if (uVar11 + 1 < uVar15) {
    uVar7 = param_1[2];
    *param_1 = uVar15 - 1;
    puVar2 = (undefined4 *)(uVar7 + (uVar15 - 1) * 8);
    puVar14 = (undefined4 *)(uVar7 + uVar11 * 8);
    uVar3 = puVar2[1];
    *puVar14 = *puVar2;
    puVar14[1] = uVar3;
    if (param_2 == 0) {
      uVar7 = param_1[3];
    }
    else {
      puVar2 = (undefined4 *)(uVar11 * 8 + 8 + uVar7);
      puVar14 = (undefined4 *)(uVar7 + (uVar15 + 0x1ffffffe) * 8);
      if (puVar2 < puVar14) {
        do {
          puVar8 = puVar14 + -2;
          puVar4 = puVar2 + 2;
          uVar13 = *puVar2;
          uVar12 = puVar2[1];
          uVar3 = *puVar14;
          puVar2[1] = puVar14[1];
          *puVar2 = uVar3;
          *puVar14 = uVar13;
          puVar14[1] = uVar12;
          puVar2 = puVar4;
          puVar14 = puVar8;
        } while (puVar4 < puVar8);
      }
      uVar7 = param_1[3];
      puVar9 = (undefined1 *)(uVar7 + uVar11 + 1);
      puVar5 = (undefined1 *)(uVar7 + (uVar15 - 2));
      if (puVar9 < puVar5) {
        do {
          uVar1 = *puVar9;
          puVar10 = puVar9 + 1;
          *puVar9 = *puVar5;
          puVar6 = puVar5 + -1;
          *puVar5 = uVar1;
          puVar5 = puVar6;
          puVar9 = puVar10;
        } while (puVar10 < puVar6);
        uVar7 = param_1[3];
      }
    }
    *(byte *)(uVar7 + uVar11) = *(byte *)(uVar7 + uVar11) | 4;
    *(byte *)(param_1[3] + (uVar15 - 2)) = *(byte *)(param_1[3] + (uVar15 - 2)) | 8;
  }
  else {
    *param_1 = uVar11;
  }
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}
