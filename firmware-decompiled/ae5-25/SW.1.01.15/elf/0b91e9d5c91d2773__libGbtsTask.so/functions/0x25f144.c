// 功能：功能未能确认；可见对 dm_acl_hci_role_change、dm_acl_policy_reset 的调用。
// 名称：dm_policy_acl_closed
// 地址：0x25f144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_policy_acl_closed(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(ushort *)(param_1 + 0x1a) & 0x1800) != 0) {
    dm_acl_hci_role_change(param_1 + 0xc,2,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_policy_reset(param_1);
  return;
}
