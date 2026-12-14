// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，操作全局量 LAB_ram_02dd9548、LAB_ram_02dd952c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd94ca
// 地址：0x2dd94ca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd94ca(int param_1)

{
  int iVar1;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  iVar3 = *(int *)(param_1 + 0x10);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar3);
  FUN_ram_02ddb76c(iVar3);
  uVar2 = extraout_a1;
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      uVar6 = FUN_ram_02d98016(1);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        if (*(char *)(iVar3 + 0x2d2d0) != '\0') goto LAB_ram_02dd9548;
LAB_ram_02dd952c:
        if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
          FUN_ram_02d98016(0x20);
          uVar2 = extraout_a1_00;
        }
        goto LAB_ram_02dd9548;
      }
    }
    else if (_DAT_ram_9c00f004 != 0) goto LAB_ram_02dd952c;
LAB_ram_02dd94fc:
    iVar4 = 0;
  }
  else {
    if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd94fc;
LAB_ram_02dd9548:
    iVar4 = 0x20;
  }
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      uVar6 = FUN_ram_02d98016(1);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        if (*(char *)(iVar3 + 0x2d2d0) != '\0') goto LAB_ram_02dd958e;
        goto LAB_ram_02dd959e;
      }
    }
    else if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd959e:
      if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
        FUN_ram_02d98016(1);
        FUN_ram_02d98016(0x10);
        FUN_ram_02d98016(0x10);
        uVar2 = extraout_a1_01;
      }
      else {
        uVar2 = _DAT_ram_9c00f040;
      }
      goto LAB_ram_02dd95cc;
    }
LAB_ram_02dd9582:
    iVar4 = iVar4 + 2;
  }
  else {
    if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd9582;
LAB_ram_02dd958e:
    uVar2 = _DAT_ram_9c00d440;
LAB_ram_02dd95cc:
    iVar4 = iVar4 + 0x23;
  }
  iVar1 = FUN_ram_02ddb76c(iVar3,uVar2);
  uVar5 = iVar1 * (uint)(iVar1 < 0xff) | (uint)(0xfe < iVar1) * 0xff;
  for (iVar1 = 0; iVar1 < (int)uVar5; iVar1 = iVar1 + 1) {
    FUN_ram_02ddb76c(iVar3);
    FUN_ram_02ddb76c(iVar3);
    if ((*(char *)(iVar3 + 0x2d2d0) == '\0') && ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016(1);
    }
  }
  *(uint *)(*(int *)(iVar3 + 0x2d400) + 0x1b8) =
       uVar5 * (-1 < (int)uVar5) + iVar4 + *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa80e8);
  return 1;
}
