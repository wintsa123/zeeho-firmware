// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803ecd8
// 地址：0x803ecd8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803ecd8(void)

{
  bool bVar1;
  int iVar2;

  FUN_0803ec7c();
  if (_DAT_2000e4d4 != 0) {
    iVar2 = FUN_0803e254(0x803ee39,"Tmr Svc",0x104,0,2,0x2000e4d8);
    if (iVar2 != 0) {
      return;
    }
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
