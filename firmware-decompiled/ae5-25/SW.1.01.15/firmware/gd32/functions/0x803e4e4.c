// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e4e4
// 地址：0x803e4e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e4e4(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0803e254(0x803e1ed,&DAT_080596c4,0x82,0,0,0x2000e448);
  if ((iVar2 == 1) && (iVar2 = FUN_0803ecd8(), iVar2 == 1)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    _DAT_2000e44c = 0xffffffff;
    _DAT_2000e46c = 1;
    _DAT_2000e498 = 0;
    FUN_0803d788();
  }
  else if (iVar2 == -1) {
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
  return;
}
