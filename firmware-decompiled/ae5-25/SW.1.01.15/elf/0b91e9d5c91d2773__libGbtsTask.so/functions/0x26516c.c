// 功能：实现 dm_sm_handle_send_keypress_notification_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_send_keypress_notification_req
// 地址：0x26516c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_send_keypress_notification_req(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0xc60;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(param_1 + 0x14);
  tbdaddr_copy_to_bd_addr(puVar2 + 2,param_1 + 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
