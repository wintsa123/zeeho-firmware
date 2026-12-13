// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：dm_sm_hci_write_simple_pairing_debug_mode_cc
// 地址：0x266b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_write_simple_pairing_debug_mode_cc(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f398 == 0) {
    return;
  }
  if (param_1 != 0) {
    *(ushort *)(DAT_0047f398 + 8) = *(ushort *)(DAT_0047f398 + 8) & 0xfffb | DAT_0047f394 & 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_002663c4();
  return;
}
