// 功能：实现 dm_acl_ulp_cleanup_on_adv_failures：清理、释放相关资源或注销对象；调用 dm_acl_find_with_connectable_advertising、FUN_00262668、timer_cancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
