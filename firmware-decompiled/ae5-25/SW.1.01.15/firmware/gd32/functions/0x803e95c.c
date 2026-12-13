// 功能：功能未能确认；涉及临界区内的共享状态处理，引用 0x2000e450、0x2000e498；可见进入临界区、退出临界区。
// 名称：FUN_0803e95c
// 地址：0x803e95c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803e95c(int *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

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
  if (param_2 == (uint *)0x0) {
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
  FUN_0803d674();
  uVar3 = *param_2;
  if (uVar3 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1];
    if ((*param_1 == _DAT_2000e450) || (_DAT_2000e498 < uVar2)) {
      if (_DAT_2000e498 - uVar2 < uVar3) {
        *param_2 = (uVar3 - _DAT_2000e498) + uVar2;
        FUN_0803e944(param_1);
        uVar4 = 0;
      }
      else {
        *param_2 = 0;
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  FUN_0803d6b8();
  return uVar4;
}
