// 功能：功能未能确认；可见对 isCurrentModePrivileged、setProcessStackPointer 的调用。
// 名称：entry_0803d650
// 地址：0x803d650
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0803d650(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000e39c + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return 0;
}
