// 功能：功能未能确认；可见对 send_to_hci_with_handle 的调用。
// 名称：dm_acl_send_to_hci_with_handle
// 地址：0x264440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_send_to_hci_with_handle(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci_with_handle();
  return;
}
