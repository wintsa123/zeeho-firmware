// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803d6b8
// 地址：0x803d6b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d6b8(void)

{
  bool bVar1;

  if (_DAT_2000052c == 0) {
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
  _DAT_2000052c = _DAT_2000052c + -1;
  if ((_DAT_2000052c == 0) && (bVar1 = (bool)isCurrentModePrivileged(), bVar1)) {
    setBasePriority(0);
  }
  return;
}
