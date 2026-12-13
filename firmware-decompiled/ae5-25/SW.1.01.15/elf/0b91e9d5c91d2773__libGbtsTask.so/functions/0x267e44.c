// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、CsrPmemAlloc 的调用。
// 名称：dm_sm_hci_keypress_notification
// 地址：0x267e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_keypress_notification(undefined4 param_1,undefined1 param_2)

{
  void *__s;
  undefined2 *puVar1;
  undefined1 auStack_28 [12];
  int local_1c;

  local_1c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_28,param_1);
  __s = (void *)CsrPmemAlloc(0x18);
  puVar1 = memset(__s,0,0x18);
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined1 *)(puVar1 + 10) = param_2;
  *puVar1 = 0x3d1;
  send_dm_sm_common(puVar1,auStack_28);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
