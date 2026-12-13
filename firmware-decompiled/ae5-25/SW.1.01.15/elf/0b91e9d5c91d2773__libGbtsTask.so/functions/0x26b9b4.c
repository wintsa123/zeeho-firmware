// 功能：功能未能确认；可见对 CsrPmemAlloc、sm_privacy_generate_nonresolvable_private_address 的调用。
// 名称：sm_handle_generate_nonresolvable_private_address_req
// 地址：0x26b9b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_generate_nonresolvable_private_address_req(void)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar2 = 0x3dc;
  *(undefined1 *)(puVar2 + 2) = 0;
  sm_privacy_generate_nonresolvable_private_address(puVar2 + 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
