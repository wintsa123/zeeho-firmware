// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ad24、FUN_0002bbd8，操作全局量 LAB_0002bdda，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bd48
// 地址：0x2bd48
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bd48(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *local_2c;

  iVar9 = param_1[0x6e];
  puVar8 = (undefined4 *)param_1[6];
  local_2c = *(undefined4 **)(iVar9 + 0xa4);
  puVar5 = (undefined1 *)*puVar8;
  iVar4 = puVar8[1];
  if (local_2c == (undefined4 *)0x0) {
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar8[3])();
      if (iVar4 == 0) {
        return 0;
      }
      puVar5 = (undefined1 *)*puVar8;
      iVar4 = puVar8[1];
    }
    uVar1 = *puVar5;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar8[3])(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      puVar6 = (undefined1 *)*puVar8;
      iVar4 = puVar8[1];
    }
    else {
      puVar6 = puVar5 + 1;
    }
    puVar5 = puVar6 + 1;
    iVar4 = iVar4 + -1;
    uVar12 = CONCAT11(uVar1,*puVar6) - 2;
    if ((int)uVar12 < 0) {
      uVar2 = 0;
      uVar7 = 0;
      goto LAB_0002bdda;
    }
    if (param_1[0x68] == 0xfe) {
      uVar7 = *(uint *)(iVar9 + 0x60);
    }
    else {
      uVar7 = *(uint *)(iVar9 + (param_1[0x68] + -200) * 4 + 4);
    }
    if (uVar12 <= uVar7) {
      uVar7 = uVar12;
    }
    local_2c = (undefined4 *)(**(code **)(param_1[1] + 4))(param_1,1,uVar7 + 0x14);
    iVar3 = param_1[0x68];
    local_2c[2] = uVar12;
    local_2c[3] = uVar7;
    puVar10 = local_2c + 5;
    *(char *)(local_2c + 1) = (char)iVar3;
    uVar12 = 0;
    local_2c[4] = puVar10;
    *local_2c = 0;
    *(undefined4 **)(iVar9 + 0xa4) = local_2c;
    *(undefined4 *)(iVar9 + 0xa8) = 0;
  }
  else {
    uVar12 = *(uint *)(iVar9 + 0xa8);
    uVar7 = local_2c[3];
    puVar10 = (undefined4 *)(local_2c[4] + uVar12);
  }
  while (uVar12 < uVar7) {
    *puVar8 = puVar5;
    puVar8[1] = iVar4;
    *(uint *)(iVar9 + 0xa8) = uVar12;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar8[3])(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      puVar5 = (undefined1 *)*puVar8;
      iVar4 = puVar8[1];
    }
    puVar6 = puVar5;
    puVar11 = puVar10;
    if (iVar4 != 0 && uVar12 < uVar7) {
      do {
        iVar4 = iVar4 + -1;
        puVar5 = puVar6 + 1;
        uVar12 = uVar12 + 1;
        puVar10 = (undefined4 *)((int)puVar11 + 1);
        *(undefined1 *)puVar11 = *puVar6;
        puVar6 = puVar5;
        puVar11 = puVar10;
      } while (uVar12 < uVar7 && iVar4 != 0);
    }
  }
  puVar10 = (undefined4 *)param_1[0x4c];
  if ((undefined4 *)param_1[0x4c] == (undefined4 *)0x0) {
    param_1[0x4c] = (int)local_2c;
  }
  else {
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)*puVar11;
    } while (puVar10 != (undefined4 *)0x0);
    *puVar11 = local_2c;
  }
  uVar2 = local_2c[4];
  uVar12 = local_2c[2] - uVar7;
LAB_0002bdda:
  iVar3 = param_1[0x68];
  *(undefined4 *)(iVar9 + 0xa4) = 0;
  if (iVar3 == 0xe0) {
    FUN_0002ad24(param_1,uVar2,uVar7,uVar12);
  }
  else if (iVar3 == 0xee) {
    FUN_0002bbd8(param_1,uVar2,uVar7,uVar12);
  }
  else {
    iVar9 = *param_1;
    *(int *)(iVar9 + 0x18) = iVar3;
    *(uint *)(iVar9 + 0x1c) = uVar12 + uVar7;
    *(undefined4 *)(iVar9 + 0x14) = 0x5b;
    (**(code **)(iVar9 + 4))(param_1,1);
  }
  *puVar8 = puVar5;
  puVar8[1] = iVar4;
  if (0 < (int)uVar12) {
    (**(code **)(param_1[6] + 0x10))(param_1,uVar12);
  }
  return 1;
}
