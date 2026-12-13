// 功能：功能未能确认；可见对 send_hci_sniff_mode 的调用。
// 名称：dm_acl_sniff_mode
// 地址：0x25f500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_sniff_mode(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0025e7d0(param_1 + 8);
  if (iVar2 != 0) {
    send_hci_sniff_mode(param_1 + 8,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),
                        *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x16));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
