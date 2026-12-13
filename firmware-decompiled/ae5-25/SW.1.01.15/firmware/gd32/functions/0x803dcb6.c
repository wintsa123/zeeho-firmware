// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803dcb6
// 地址：0x803dcb6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803dcb6(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_4 == 2) && (*(int *)(param_1 + 0x3c) != 1)) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar4 = param_4;
  FUN_0803d850();
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) {
    cVar1 = *(char *)(param_1 + 0x45);
    FUN_0803d94a(param_1,param_2,param_4,*(undefined4 *)(param_1 + 0x38),iVar4);
    if (cVar1 == -1) {
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar3 = 1;
      }
      else {
        iVar4 = FUN_0803e8bc(param_1 + 0x24);
        if (iVar4 == 0) {
          uVar3 = 1;
        }
        else if (param_3 == (undefined4 *)0x0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 1;
          *param_3 = 1;
        }
      }
    }
    else {
      *(char *)(param_1 + 0x45) = cVar1 + '\x01';
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5);
  }
  return uVar3;
}
