// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002e05a，使用字符串 "bn_add.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d868
// 地址：0x2d868
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d868(int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  int local_2c;
  int *local_28;
  int local_20;
  int local_1c;

  iVar3 = param_2[1];
  local_20 = param_3[1];
  local_1c = iVar3 - local_20;
  if (local_1c < 0) {
    FUN_00020326(3,0x73,100,"bn_add.c",0xb8);
    uVar4 = 0;
  }
  else {
    piVar1 = param_1;
    if (param_1[2] < iVar3) {
      piVar1 = (int *)FUN_0002e05a(param_1,iVar3);
    }
    if (piVar1 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      bVar10 = false;
      puVar2 = (uint *)*param_3;
      puVar7 = (uint *)*param_2;
      puVar9 = (uint *)*param_1;
      for (; local_20 != 0; local_20 = local_20 + -1) {
        uVar5 = *puVar7;
        uVar6 = *puVar2;
        if (bVar10) {
          bVar10 = uVar5 <= uVar6;
          uVar5 = (uVar5 - uVar6) - 1;
        }
        else {
          bVar10 = uVar5 < uVar6;
          uVar5 = uVar5 - uVar6;
        }
        *puVar9 = uVar5;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      if (bVar10) {
        if (local_1c == 0) {
          return 0;
        }
        do {
          if (local_1c == 0) break;
          local_1c = local_1c + -1;
          puVar2 = puVar7 + 1;
          uVar6 = *puVar7;
          puVar8 = puVar9 + 1;
          *puVar9 = uVar6 - 1;
          puVar7 = puVar2;
          puVar9 = puVar8;
        } while (uVar6 == 0);
      }
      if (puVar9 != puVar7) {
        while (((local_1c != 0 && (*puVar9 = *puVar7, local_1c != 1)) &&
               (puVar9[1] = puVar7[1], local_1c != 2))) {
          puVar9[2] = puVar7[2];
          if (local_1c == 3) break;
          puVar9[3] = puVar7[3];
          puVar9 = puVar9 + 4;
          puVar7 = puVar7 + 4;
          local_1c = local_1c + -4;
        }
      }
      param_1[1] = iVar3;
      param_1[3] = 0;
      local_2c = param_1[1];
      if (0 < local_2c) {
        local_28 = (int *)((local_2c + 0x3fffffff) * 4 + *param_1);
        while ((0 < local_2c && (*local_28 == 0))) {
          local_2c = local_2c + -1;
          local_28 = local_28 + -1;
        }
        param_1[1] = local_2c;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
