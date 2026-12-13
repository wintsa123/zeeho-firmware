// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803d54c
// 地址：0x803d54c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d54c(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + -4) & _DAT_2000e338) == 0) {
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
  if (*(int *)(param_1 + -8) == 0) {
    *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & ~_DAT_2000e338;
    FUN_0803e568();
    _DAT_2000e33c = *(int *)(param_1 + -4) + _DAT_2000e33c;
    FUN_0803d3b4(param_1 + -8);
    _DAT_2000e348 = _DAT_2000e348 + 1;
    FUN_0803e688();
    return;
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
