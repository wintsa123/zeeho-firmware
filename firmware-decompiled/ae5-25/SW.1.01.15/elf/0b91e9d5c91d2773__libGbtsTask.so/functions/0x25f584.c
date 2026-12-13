// 功能：功能未能确认；可见对 CsrPmemFree、dm_acl_policy_manager_init 的调用。
// 名称：dm_acl_policy_manager_deinit
// 地址：0x25f584
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_policy_manager_deinit(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (DAT_0047f35c != (int *)0x0) {
    DAT_0047f35c = (int *)*DAT_0047f35c;
    CsrPmemFree();
  }
  CsrPmemFree(DAT_0047f358);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_policy_manager_init();
  return;
}
