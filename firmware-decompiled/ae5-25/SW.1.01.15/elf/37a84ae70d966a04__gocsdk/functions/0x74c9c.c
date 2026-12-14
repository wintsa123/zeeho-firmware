// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、operator_delete，操作全局量 DAT_00000004、LAB_00074ce8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074c9c
// 地址：0x74c9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074c9c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  puVar9 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar2 = (int)puVar8 - (int)puVar9;
  uVar6 = iVar2 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
  }
  else {
    uVar5 = uVar6 * 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      if (uVar5 == 0) {
        puVar7 = (undefined4 *)&DAT_00000004;
        puVar1 = (undefined4 *)0x0;
        goto LAB_00074ce8;
      }
    }
  }
  puVar1 = operator_new(uVar6);
  puVar9 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  puVar7 = puVar1 + 1;
  iVar2 = (int)puVar8 - (int)puVar9;
LAB_00074ce8:
  if ((int)puVar1 + iVar2 != 0) {
    *(undefined4 *)((int)puVar1 + iVar2) = *param_2;
    puVar9 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
  }
  if (puVar9 != puVar8) {
    puVar7 = puVar9;
    puVar4 = puVar1;
    do {
      puVar3 = puVar7 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar7;
      }
      puVar7 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar8 != puVar3);
    uVar5 = (int)puVar8 - (int)(puVar9 + 1);
    puVar8 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)((int)puVar1 + (uVar5 & 0xfffffffc) + 8);
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = (int)puVar1;
  param_1[2] = (int)puVar1 + uVar6;
  param_1[1] = (int)puVar7;
  return;
}
