// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessage 的调用。
// 名称：dm_sm_handle_unregister_outgoing_req
// 地址：0x2688e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_unregister_outgoing_req(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  FUN_00268850(param_1 + 8,param_1 + 0x10);
  puVar2 = (undefined2 *)CsrMemDup(param_1,0x18);
  *puVar2 = 0x3d8;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
