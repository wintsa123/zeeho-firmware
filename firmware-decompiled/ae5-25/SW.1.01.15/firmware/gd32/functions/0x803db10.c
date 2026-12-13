// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803db10
// 地址：0x803db10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803db10(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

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
  if (param_2 <= param_1) {
    iVar2 = FUN_0803dac6(param_1,0,2);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x38) = param_2;
    }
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
