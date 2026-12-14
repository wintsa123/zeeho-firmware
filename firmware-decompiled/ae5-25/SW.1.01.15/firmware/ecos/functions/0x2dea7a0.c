// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dea7a0
// 地址：0x2dea7a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dea7a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_ram_02d1b476(0x820);
  *(int *)(param_1 + 0x2a4) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x9b8) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9b8) * 0x5e8);
    *(int *)(param_1 + 0x2a8) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9bc) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9bc) * 0x5e8);
    *(int *)(param_1 + 0x2ac) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c0) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c0) * 0x608);
    *(int *)(param_1 + 0x2b0) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c4) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) * 0x5c0);
    *(int *)(param_1 + 0x2b4) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c8) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c8) * 0x5a8);
    *(int *)(param_1 + 0x2b8) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9cc) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9cc) * 0x18);
    *(int *)(param_1 + 0x314) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9b8) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9b8) << 2);
    *(int *)(param_1 + 0x318) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9b8) << 3);
    *(int *)(param_1 + 0x31c) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9b8) << 2);
    *(int *)(param_1 + 800) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9b8) << 2);
    *(int *)(param_1 + 0x300) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9bc) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9bc) << 2);
    *(int *)(param_1 + 0x324) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9bc) << 3);
    *(int *)(param_1 + 0x328) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9bc) << 2);
    *(int *)(param_1 + 0x32c) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9bc) << 2);
    *(int *)(param_1 + 0x304) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c0) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c0) << 2);
    *(int *)(param_1 + 0x334) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c0) << 3);
    *(int *)(param_1 + 0x330) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c0) << 2);
    *(int *)(param_1 + 0x338) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c0) << 2);
    *(int *)(param_1 + 0x308) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c4) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) << 2);
    *(int *)(param_1 + 0x340) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) << 3);
    *(int *)(param_1 + 0x33c) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) << 2);
    *(int *)(param_1 + 0x344) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c4) << 2);
    *(int *)(param_1 + 0x30c) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x9c8) != 0) {
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c8) << 2);
    *(int *)(param_1 + 0x348) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c8) << 3);
    *(int *)(param_1 + 0x34c) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c8) << 2);
    *(int *)(param_1 + 0x350) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1b476(*(int *)(param_1 + 0x9c8) << 2);
    *(int *)(param_1 + 0x310) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_ram_02d1b476(0x4b0);
  *(undefined4 **)(param_1 + 0x43c) = puVar2;
  if ((puVar2 == (undefined4 *)0x0) ||
     (*(undefined4 **)(param_1 + 0x440) = puVar2 + 0x96, puVar2 + 0x96 == (undefined4 *)0x0)) {
    return 0;
  }
  puVar3 = puVar2 + 300;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != puVar3);
  return 1;
}
