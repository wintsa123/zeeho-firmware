// 功能：功能未能确认；可见对 dm_sync_find_by_handle 的调用。
// 名称：dm_sync_hci_connection_changed
// 地址：0x25a2a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_connection_changed(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_sync_find_by_handle(*(undefined2 *)(param_1 + 4),0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0x1f) != '\0')) && (*(char *)(iVar2 + 0x20) != '\0')) {
    uVar3 = 0x2c5;
    if (*(char *)(iVar2 + 0x1d) == '\0') {
      uVar3 = 0x2c8;
    }
    FUN_00259e34(uVar3,*(undefined1 *)(param_1 + 2),iVar2 + 4,iVar2 + 0x24,param_1);
    *(undefined1 *)(iVar2 + 0x1d) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
