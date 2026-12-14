// 功能：实现 dm_sync_hci_disconnect_failure：清理、释放相关资源或注销对象；调用 dm_sync_find_by_handle、FUN_00259cfc、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sync_hci_disconnect_failure
// 地址：0x25a364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_disconnect_failure(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = dm_sync_find_by_handle(param_1,&local_18);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1f) != '\0')) {
    FUN_00259cfc(iVar1 + 4,iVar1 + 0x24,param_2,local_18 + 0xc);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
