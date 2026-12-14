// 功能：试写并回读首个中断优先级字节。分组检查通过后恢复原值，设置 PendSV 和 SysTick 优先级并启动首任务，失败则在 0x803d7f0 停留。
// 名称：FUN_0803d788
// 地址：0x803d788
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d788(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  byte local_d;

  uVar2 = DAT_e000e400;
  DAT_e000e400 = 0xff;
  local_d = DAT_e000e400;
  DAT_2000e354 = local_d & 0x50;
  if ((local_d & 0x80) != 0) {
    iVar3 = 6;
    do {
      iVar4 = iVar3;
      local_d = local_d << 1;
      iVar3 = iVar4 + -1;
    } while ((local_d & 0x80) != 0);
    if (iVar4 == 3) {
      _DAT_2000e358 = 0x300;
      DAT_e000e400 = uVar2;
      _DAT_e000ed20 = _DAT_e000ed20 | 0xf0f00000;
      FUN_0803d760();
      _DAT_2000052c = 0;
      FUN_0803b924();
                    /* WARNING: Subroutine does not return */
      FUN_0803d608();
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
