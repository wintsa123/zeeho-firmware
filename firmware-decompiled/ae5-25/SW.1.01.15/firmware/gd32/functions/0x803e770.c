// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e770
// 地址：0x803e770
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e770(int param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != 0) {
    if (_DAT_2000e414 != 0) {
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
    FUN_0803e568();
    FUN_0803e154(param_1,0);
    iVar2 = FUN_0803e688();
    if (iVar2 != 0) {
      return;
    }
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  _DAT_e000ed04 = 0x10000000;
  return;
}
