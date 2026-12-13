// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803ded0
// 地址：0x803ded0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803ded0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [12];

  if (param_1 == (int *)0x0) {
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
  if (param_1[0x10] != 0) {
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
  local_24 = param_2;
  iVar2 = FUN_0803e9ec();
  if ((iVar2 == 0) && (local_24 != 0)) {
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
  iVar2 = 0;
  while( true ) {
    FUN_0803d674();
    if (param_1[0xe] != 0) {
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar2 = FUN_0803ec18();
        param_1[2] = iVar2;
      }
      if (param_1[4] != 0) {
        FUN_0803e8bc(param_1 + 4);
      }
      FUN_0803d6b8();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0803e944(auStack_20);
    }
    FUN_0803d6b8();
    FUN_0803e568();
    FUN_0803d674();
    if ((char)param_1[0x11] == -1) {
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    if (*(char *)((int)param_1 + 0x45) == -1) {
      *(undefined1 *)((int)param_1 + 0x45) = 0;
    }
    FUN_0803d6b8();
    iVar3 = FUN_0803e95c(auStack_20,&local_24);
    if (iVar3 == 0) {
      iVar3 = FUN_0803d934(param_1);
      if (iVar3 == 0) {
        FUN_0803d9e4(param_1);
        FUN_0803e688();
      }
      else {
        if (*param_1 == 0) {
          FUN_0803d674();
          iVar2 = FUN_0803ea0c(param_1[2]);
          FUN_0803d6b8();
        }
        FUN_0803e850(param_1 + 9,local_24);
        FUN_0803d9e4(param_1);
        iVar3 = FUN_0803e688();
        if (iVar3 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_0803d9e4(param_1);
      FUN_0803e688();
      iVar3 = FUN_0803d934(param_1);
      if (iVar3 != 0) {
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0803d674();
        iVar2 = 0;
        if (param_1[9] != 0) {
          iVar2 = 5 - *(int *)param_1[0xc];
        }
        FUN_0803eb64(param_1[2],iVar2);
        FUN_0803d6b8();
        return 0;
      }
    }
    bVar1 = true;
  }
  if (iVar2 == 0) {
    FUN_0803d6b8();
    return 0;
  }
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
