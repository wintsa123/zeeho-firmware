// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessageAMphandle 的调用。
// 名称：dm_handle_accept_connection_par_update_signal
// 地址：0x263e9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_handle_accept_connection_par_update_signal(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrMemDup(param_1,0x1c);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x355;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
