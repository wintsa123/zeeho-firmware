// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803eab4
// 地址：0x803eab4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803eab4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (_DAT_2000e39c != param_1) {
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
  if (*(int *)(param_1 + 0x4c) == 0) {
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
  iVar4 = *(int *)(param_1 + 0x4c) + -1;
  *(int *)(param_1 + 0x4c) = iVar4;
  if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x48)) {
    uVar2 = 0;
  }
  else if (iVar4 == 0) {
    iVar4 = FUN_0803d910(param_1 + 4);
    if ((iVar4 == 0) && (*(int *)(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e3a8) == 0)) {
      _DAT_2000e41c = _DAT_2000e41c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
    }
    uVar3 = *(uint *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x2c) = uVar3;
    *(uint *)(param_1 + 0x18) = 5 - uVar3;
    _DAT_2000e41c = 1 << (uVar3 & 0xff) | _DAT_2000e41c;
    FUN_0803d8c8(uVar3 * 0x14 + 0x2000e3a8,param_1 + 4,&DAT_2000e41c,0x2000e3a8,param_4);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
