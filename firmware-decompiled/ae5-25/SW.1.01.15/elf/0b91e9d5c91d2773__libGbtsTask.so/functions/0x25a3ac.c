// 功能：实现 dm_sync_hci_disconnect_success：清理、释放相关资源或注销对象；调用 dm_sync_find_by_handle、FUN_00259d8c、FUN_00259cfc、FUN_00259fb8、dm_acl_policy_manager_reset，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_hci_disconnect_success
// 地址：0x25a3ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_disconnect_success(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = dm_sync_find_by_handle(param_1,&local_18);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x1f) != '\0') {
      if (*(char *)(iVar1 + 0x1c) == '\0') {
        FUN_00259d8c(iVar1 + 4,iVar1 + 0x24,param_2,local_18 + 0xc);
      }
      else {
        FUN_00259cfc(iVar1 + 4,iVar1 + 0x24,0,local_18 + 0xc);
      }
    }
    FUN_00259fb8(iVar1);
    dm_acl_policy_manager_reset(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
