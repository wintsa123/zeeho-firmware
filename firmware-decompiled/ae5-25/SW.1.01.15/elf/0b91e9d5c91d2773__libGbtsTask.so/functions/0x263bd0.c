// 功能：功能未能确认；可见对 dm_acl_find_with_connectable_advertising、timer_cancel 的调用。
// 名称：dm_acl_ulp_cleanup_on_adv_failures
// 地址：0x263bd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_ulp_cleanup_on_adv_failures(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_with_connectable_advertising();
  if (((iVar2 == 0) || (*(char *)(iVar2 + 0x18) == '\x05')) ||
     (FUN_00262668(iVar2,5,0x16), -1 < (int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1e))) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    timer_cancel(iVar2 + 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
