// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_calc_output_dimensions，操作全局量 DAT_0001377d、LAB_00013d10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013c44
// 地址：0x13c44
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013c44(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  iVar4 = param_1[0xb];
  puVar1[6] = param_2;
  *puVar1 = &DAT_0001377d;
  puVar1[2] = 0x13955;
  if (iVar4 == 1) {
LAB_00013d10:
    puVar1[1] = 0x1367d;
    jpeg_calc_output_dimensions(param_1);
    iVar4 = param_1[0xb];
    if (iVar4 == 0x10) goto LAB_00013d26;
LAB_00013c96:
    uVar6 = param_1[0x1f] * param_1[0x1c];
    *(ulonglong *)(puVar1 + 8) = CONCAT44(uVar6,uVar6);
    uVar7 = uVar6;
    uVar2 = uVar6;
    if ((uVar6 & 3) == 0) {
      puVar1[10] = 0;
      goto LAB_00013cd0;
    }
LAB_00013cb4:
    do {
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 3) != 0);
    puVar1[9] = uVar6;
    puVar1[10] = uVar6 - uVar2;
    if (iVar4 != 0x10) {
      uVar7 = uVar6;
      goto LAB_00013cd0;
    }
  }
  else {
    if (iVar4 == 2) {
      if (param_1[0x15] != 0) goto LAB_00013d10;
LAB_00013d48:
      puVar1[1] = 0x13125;
    }
    else {
      if (iVar4 == 0x10) goto LAB_00013d48;
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x3ed;
      (*(code *)*puVar5)(param_1);
    }
    jpeg_calc_output_dimensions(param_1);
    iVar4 = param_1[0xb];
    if (iVar4 != 0x10) goto LAB_00013c96;
LAB_00013d26:
    uVar7 = param_1[0x1c] * 2;
    uVar6 = param_1[0x1c] * 3;
    *(ulonglong *)(puVar1 + 8) = CONCAT44(uVar6,uVar6);
    uVar2 = uVar6;
    if ((uVar6 & 3) != 0) goto LAB_00013cb4;
    puVar1[10] = 0;
  }
  for (; (uVar7 & 3) != 0; uVar7 = uVar7 + 1) {
  }
LAB_00013cd0:
  uVar3 = (**(code **)(param_1[1] + 0x10))(param_1,1,0,uVar6,param_1[0x1d],1);
  iVar4 = param_1[2];
  puVar1[0xb] = 0;
  puVar1[7] = uVar3;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
  }
  uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,uVar7);
  puVar1[4] = uVar3;
  puVar1[5] = 1;
  return puVar1;
}
