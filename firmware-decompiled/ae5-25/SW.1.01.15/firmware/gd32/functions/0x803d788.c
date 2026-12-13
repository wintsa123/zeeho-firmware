// 功能：功能未能确认；涉及系统控制寄存器，写入全局状态 0x2000e354、0x2000e358；检查 iVar3 == 3。
// 名称：FUN_0803d788
// 地址：0x803d788
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803d788(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte local_d;

  local_d = 0xff;
  DAT_2000e354 = 0x50;
  iVar2 = 6;
  do {
    iVar3 = iVar2;
    local_d = local_d << 1;
    iVar2 = iVar3 + -1;
  } while ((local_d & 0x80) != 0);
  if (iVar3 == 3) {
    _DAT_2000e358 = 0x300;
    _DAT_e000ed20 = _DAT_e000ed20 | 0xf0f00000;
    FUN_0803d760();
    _DAT_2000052c = 0;
    FUN_0803b924();
    FUN_0803d608();
    FUN_0803e7bc();
    FUN_0803d5c8();
    return 0;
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
