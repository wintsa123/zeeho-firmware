// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：entry_0803d734
// 地址：0x803d734
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0803d734(void)

{
  bool bVar1;
  int iVar2;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  iVar2 = FUN_0803e594();
  if (iVar2 != 0) {
    _DAT_e000ed04 = 0x10000000;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return;
}
