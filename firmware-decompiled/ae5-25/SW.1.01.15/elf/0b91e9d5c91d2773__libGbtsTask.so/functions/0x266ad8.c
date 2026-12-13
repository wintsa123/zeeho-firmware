// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：dm_sm_hci_write_simple_pairing_mode_cc
// 地址：0x266ad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_write_simple_pairing_mode_cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f398 == 0) {
    return;
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = 2;
    *(undefined1 *)(DAT_0047f398 + 4) = DAT_0047f392;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  FUN_002663c4();
  return;
}
