// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803db4c
// 地址：0x803db4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803db4c(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  undefined1 auStack_28 [12];

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_4 == 2) && (*(int *)(param_1 + 0x3c) != 1)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  local_2c = param_3;
  iVar2 = FUN_0803e9ec();
  if ((iVar2 == 0) && (local_2c != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar1 = false;
  while( true ) {
    FUN_0803d674();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) {
      FUN_0803d94a(param_1,param_2,param_4);
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0803e8bc(param_1 + 0x24);
      }
      FUN_0803d6b8();
      return 1;
    }
    if (local_2c == 0) {
      FUN_0803d6b8();
      return 0;
    }
    if (!bVar1) {
      FUN_0803e944(auStack_28);
    }
    FUN_0803d6b8();
    FUN_0803e568();
    FUN_0803d674();
    if (*(char *)(param_1 + 0x44) == -1) {
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (*(char *)(param_1 + 0x45) == -1) {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    FUN_0803d6b8();
    iVar2 = FUN_0803e95c(auStack_28,&local_2c);
    if (iVar2 != 0) break;
    FUN_0803d674();
    iVar3 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x3c);
    FUN_0803d6b8();
    if (iVar3 == iVar2) {
      FUN_0803e850(param_1 + 0x10,local_2c);
      FUN_0803d9e4(param_1);
      iVar2 = FUN_0803e688();
      if (iVar2 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      FUN_0803d9e4(param_1);
      FUN_0803e688();
    }
    bVar1 = true;
  }
  FUN_0803d9e4(param_1);
  FUN_0803e688();
  return 0;
}
