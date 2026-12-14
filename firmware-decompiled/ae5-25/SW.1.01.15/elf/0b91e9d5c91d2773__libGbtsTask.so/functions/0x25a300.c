// 功能：实现 dm_sync_hci_connection_packet_type_changed：执行同步、等待或加解锁操作；调用 dm_sync_find_by_handle、DM_SendBDADDRCommandComplete、FUN_00259e34、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_hci_connection_packet_type_changed
// 地址：0x25a300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_connection_packet_type_changed(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = dm_sync_find_by_handle(*(undefined2 *)(param_1 + 4),&local_18);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1f) != '\0')) {
    if (*(char *)(iVar1 + 0x20) == '\0') {
      if (*(char *)(iVar1 + 0x1d) == '\0') {
        DM_SendBDADDRCommandComplete(0x18,*(undefined1 *)(param_1 + 2),local_18 + 0xc);
      }
      else {
        *(undefined1 *)(iVar1 + 0x1d) = 0;
        FUN_00259e34(0x2c5,*(undefined1 *)(param_1 + 2),iVar1 + 4,iVar1 + 0x24,0);
      }
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
