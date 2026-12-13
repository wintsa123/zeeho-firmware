// 功能：功能未能确认；可见对 dm_acl_find_connected_by_bd_addr、dm_sync_hci_connect_failed 的调用。
// 名称：dm_sync_hci_connect_response_failed
// 地址：0x25ac74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_connect_response_failed(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_connected_by_bd_addr();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      param_2 = 0x10;
    }
    if (iVar1 == __stack_chk_guard) {
      dm_sync_hci_connect_failed(*(undefined2 *)(iVar2 + 4),param_2,param_3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
